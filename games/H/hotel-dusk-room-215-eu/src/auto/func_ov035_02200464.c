#include "m2c.h"

void func_02027e70();
void func_ov035_0220012c();
void func_0208a778();
void func_02007aa8();
void func_02007a88();
void func_02085468();
void func_02084c34();
void func_02087268();
void func_02027570();
void func_02082fe4();
void func_02083bc4();
void func_0200a734();
void func_020065bc();
void func_02065b84();
void func_0208b83c();
void func_0208bc08();
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u8 data_02101140[];
extern u8 data_02105024[];

s32 func_ov035_02200464(u8 *arg0) {
    func_02027e70(arg0 + 0xC);
    func_ov035_0220012c(arg0);
    func_0208a778(arg0 + 0x19E58, 0, 0, 0);
    func_02007aa8(data_02100ee8, 0x10);
    func_02007a88(data_02100ee8);
    func_02085468(data_02101a58, 6, 0, 1, 1);
    func_02084c34(data_02101a58, 6, 0);
    func_02085468(data_02101a58, 6, 1, 1, 1);
    func_02084c34(data_02101a58, 6, 1);
    func_02085468(data_02101a58, 6, 2, 1, 1);
    func_02084c34(data_02101a58, 6, 2);
    func_02087268(data_02101a58);
    func_02027570(arg0 + 0xC, -1);
    func_02082fe4(data_0210f110, 1);
    func_02083bc4(data_0210f110, 1);
    func_0200a734(data_02101140);
    func_020065bc(data_02100ee8, 0);
    func_02065b84(arg0);
    func_0208b83c(data_02105024, 0);
    func_0208b83c(data_02105024, 1);
    func_0208bc08(data_02105024, 1);
    return 1;
}
