/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a2a28();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020a7564();
void func_020a297c();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_02002008();
void func_020b7f50();
s32 func_020b780c();
void func_020b7d30();
void func_020b4054();
void func_ov074_02225b20();
void func_020b4124();
void func_020b7dd0();
void func_020a71f4();
s32 func_ov074_022267c4();
s32 func_ov074_022267cc();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov074_0222df80;
extern M2C_UNK data_ov074_0222dfb0;

void func_ov074_0222667c(s32 arg0, s32 arg1, s32 arg2) {
    struct {
        s32 w[3];
    } sp6C;
    struct {
        s32 w[3];
    } sp60;
    struct {
        s32 w[3];
    } sp54;
    struct {
        s32 w[3];
    } sp48;
    struct {
        s32 w[3];
    } sp3C;
    struct {
        s32 w[2];
    } sp34;
    struct {
        s32 w[2];
    } sp2C;
    struct {
        s32 w[2];
    } sp24;
    struct {
        s32 w[2];
    } sp1C;
    struct {
        s32 w[2];
    } sp14;
    struct {
        s32 w[1];
    } sp10;
    struct {
        s32 w[1];
    } spC;
    s32 temp_r4;

    func_020a2a28(&sp34);
    func_020bcfa0(&sp24, &data_021ebfe9, arg0 + 0x64, 0, 1, 0);
    func_020b785c(&sp34, &sp24);
    func_02016c74(&sp24);
    temp_r4 = arg2 * 0xC;
    func_020a3818(&sp6C, (s8 *) &data_ov074_0222dfb0 + temp_r4);
    func_020a6d30(&sp34, &sp6C, 1, 0);
    func_020a3818(&sp60, (s8 *) &data_ov074_0222df80 + temp_r4);
    func_020a7564(&sp34, &sp60);
    func_020a297c(&sp2C);
    func_020b7848(&sp1C, &sp34);
    func_020bcec4(&sp14, &data_021ebfe9, 1, &sp1C, -1, 0, 0);
    func_020abc28(&sp2C, &sp14);
    func_02016c68(&sp14);
    func_02016c74(&sp1C);
    func_02002008(&spC, 1);
    func_02002008(&sp10, 0x28);
    func_020a3818(&sp54, (s8 *) &data_ov074_0222df80 + temp_r4);
    func_020b7f50(&sp34, &sp54, 1, 0, 0x200, &sp10, &spC);
    func_020b7d30(&sp34, func_020b780c(0x96));
    func_020b4054(&sp3C, &sp34);
    func_ov074_02225b20(&sp48, &sp3C, func_020b780c(0x64));
    func_020b4124(&sp34, &sp48);
    func_020b7dd0(&sp34, 1);
    func_020a71f4(&sp34, 0);
    func_020b785c(func_ov074_022267c4(arg0 + 0x24, arg1), &sp34);
    func_020abc28(func_ov074_022267cc(arg0 + 0x44, arg1), &sp2C);
    func_02016c68(&sp2C);
    func_02016c74(&sp34);
}
