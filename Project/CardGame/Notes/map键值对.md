# 简单上手版

需要包含 map 头文件

## 创建一个类型
```cpp
std::map<string, int> score   
```
键是string，值是int

## 增加或者修改可以直接[]赋值
```cpp
score["张三"] = 90
```
如果已经存在就覆盖

## 读取
```cpp
cout << score["张三"] << endl;   // 90
```

## 遍历 每个元素是 pair<key, value>
```cpp
for (auto &p : score) {
    cout << p.first << " -> " << p.second << endl;
}
```
该循环每一轮把```score```里面的一个元素 **依次** 取出来，绑定给 p，
```auto```让编译器自动推导 p 的类型，
```&```用引用接收。避免复制整个元素，也意味着```p```就是原元素本身，修改```p.second```会真正改到```score```里面的数据

## ```p```是一个```pair```对象，```pair```只有两个成员：
- ```p.first```  键（key）
- ```p.second``` 值（value）