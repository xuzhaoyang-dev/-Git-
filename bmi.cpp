// bmi.cpp
// BMI（身体质量指数）计算系统
// 作者: xuzhaoyang-dev
// 日期: 2026-05-22

#include <iostream>
#include <iomanip>

using namespace std;

/*
 * 功能：根据用户输入的体重（千克）和身高（米）计算 BMI 值，并输出健康分类信息。
 */

int main() {
    double weight, height, bmi;
    cout << "请输入体重（公斤）：";
    cin >> weight;
    cout << "请输入身高（米）：";
    cin >> height;

    if (height <= 0) {
        cout << "身高必须大于 0！" << endl;
        return 1;
    }

    bmi = weight / (height * height);

    cout << fixed << setprecision(2);
    cout << "您的BMI是：" << bmi << endl;

    cout << "体型分类：";
    if (bmi < 18.5)
        cout << "偏瘦";
    else if (bmi < 24.9)
        cout << "正常";
    else if (bmi < 29.9)
        cout << "超重";
    else
        cout << "肥胖";

    cout << endl;
    return 0;
}
