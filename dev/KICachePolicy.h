#pragma once

namespace MiniCache
{
    template <typename K,typename V >
    class KICachePolicy
    {
    
    public:
        
        virtual ~KICachePolicy();
        // 添加缓存接口
        virtual bool put(K key, V value) = 0;
        // key是传入参数  访问到的值以传出参数的形式返回 | 访问成功返回true
        virtual bool get(K key, V &value) = 0;
        // 如果缓存中能找到key，则直接返回value
        virtual V get(K key) = 0;

    };
    
    
    
} // namespace MiniCache
