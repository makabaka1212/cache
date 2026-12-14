#pragma once


namespace MiniCache
{



// 前向声明
template<typename Key, typename Value> class LRUCache;



template <typename K, typename V> 
class LRUNode
{
private:
    K key_;
    V value_;
    size_t acessCount_;
    std::weak_ptr<LRUNode<K,V>> prev_;
    std::shared_ptr<LRUNode<K,V>> next_;

public:
    LRUNode(K key,V value)
    : key_(),
      value_(value),
      acessCount_(1)
    {};

    K getKey() const { return key_ };
    V getValue() const { return value_; }
    void setValue(const V& value) { value_ = value; }
    size_t getAccessCount() const { return accessCount_; }
    void incrementAccessCount() { ++accessCount_; }
    
    friend class LRUCache<Key, Value>;
};


template <typename K, typename V> 
class LRUCache : public CachePolicy<K,V>
{
    
}








}