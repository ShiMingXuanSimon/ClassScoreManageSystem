<img src="CSMS_icon.png" alt="icon" width="350" height="350">

# 班级积分管理系统

在班级的一体机上装上这个软件，利用积分和学习小组来激励同学上进。

学习小组的计分代码专门做成了单独的文件，是为了方便各个班级根据自己学校、班级的特点修改代码。

代码调用了一些Windows特有的函数，所以不能在其它操作系统上使用。毕竟学校电脑也没人会用MacOS吧。

希望使用此项目的人遵守GPL协议。

代码不全是我写的，但另一位（他是我同学）没有Github账号。部分代码由AI编写。本文档部分内容由AI翻译。

## 注意

本软件仅支持单机使用。

尽管我曾说过，由于后续要将这个控制台应用改为服务器端并开发客户端，我会在2025年8月1日停止支持这个项目，转而基于它开发**ClassPointsManagementSystem**。但计划有变。

作者会在一小段时间内继续为该软件添加新功能并发布**v1.0.0**，随后弃用并存档这个仓库，并开始开发经过全新设计的[Points](https://github.com/SECTL/Points)。全新的底层架构、更快的速度、优雅的UI，敬请期待。

ClassScoreManageSystem停止支持的时间未定。

## 更新日志

### 0.2.0
 - 更人性的输出，使用户更能理解该做什么
 - 将密码默认值改为12345，而不是之前的一长串
 - 打破了只能添加49个学生的限制
 - 每星期自动归零积分变化和排名变化，取代原来的手动归零
 - 添加设置，可以设置密码和“变化归零操作”频率

*********
*********

# ClassScoreManageSystem

Install this APP on the computer in the class, and use points and study groups to make students progress.

The scoring code for study groups is specially made into a separate file to facilitate each class to modify the code according to the characteristics of their own school and class.

The code uses some Windows commands, so it cannot be used on other OS. I bet that no school computers will use MacOS or Linux. 

I hope that those who use this app abide by the GPL license. 

The code is not all written by me, but the other person (he is my classmate) doesn't have a Github account. Some part of the code is written by AI. Some of the words in this file are translated by AI. 

## Attention

This software only supports stand-alone use. 

Although I previously said that I would stop supporting this project on August 1, 2025, and instead develop ClassPointsManagementSystem based on it, because I would later convert this console application to a server-side application and develop a client, the plan has changed.

The author will continue to add new features to this software for a short period of time and release v1.0.0, after which this repository will be deprecated and archived, and development will begin on the completely redesigned [Points](https://github.com/SECTL/Points). A brand new underlying architecture, faster speed, and an elegant UI — stay tuned.

The end-of-support date for ClassScoreManageSystem has not yet been determined.

## Changelog  

### 0.2.0  
- More user-friendly output to help users understand what to do better
- Changed the default password to "12345" instead of the previous long string  
- Removed the 49-student limit  
- Automatically reset point changes and rank changes weekly, replacing the previous manual reset  
- Added settings to change the password and the frequency of "reset point changes and rank changes"
