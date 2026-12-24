/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a3818();
s32 func_ov055_02228024();
void func_ov055_02228be8();
void func_ov055_02228c08();
void func_ov055_02228c1c();
void func_ov055_02228c54();
s32 func_ov055_022284a4();
void func_ov055_02227dc8();
void func_ov055_022290e8();
void func_020b01b8();
void func_ov055_022291c4();
void func_ov055_022292ac();
extern M2C_UNK data_ov055_0222c028;
extern s32 data_ov055_0222c0c4;
extern M2C_UNK data_ov055_0222c0f4;
extern M2C_UNK data_ov055_0222c1b8;
extern M2C_UNK data_ov055_0222c22c;
extern M2C_UNK data_ov055_0222c3a0;
extern M2C_UNK data_ov055_0222c45c;
extern M2C_UNK data_ov055_0222c528;
extern M2C_UNK data_ov055_0222c534;
extern M2C_UNK data_ov055_0222c540;
extern M2C_UNK data_ov055_0222c54c;
extern M2C_UNK data_ov055_0222c558;
extern M2C_UNK data_ov055_0222c564;
extern M2C_UNK data_ov055_0222c570;
extern M2C_UNK data_ov055_0222c5b8;
extern M2C_UNK data_ov055_0222c5c4;
extern M2C_UNK data_ov055_0222c5d0;
extern M2C_UNK data_ov055_0222c5dc;
extern M2C_UNK data_ov055_0222c5e8;
extern M2C_UNK data_ov055_0222c5f4;
extern M2C_UNK data_ov055_0222c600;

void func_ov055_02229f70(s32 arg0, s32 arg1) {
    struct {
        s32 w[3];
    } spE0;
    struct {
        s32 w[3];
    } spD4;
    struct {
        s32 w[3];
    } spC8;
    struct {
        s32 w[3];
    } spBC;
    struct {
        s32 w[3];
    } spB0;
    struct {
        s32 w[3];
    } spA4;
    struct {
        s32 w[3];
    } sp98;
    struct {
        s32 w[3];
    } sp8C;
    struct {
        s32 w[3];
    } sp80;
    struct {
        s32 w[3];
    } sp74;
    struct {
        s32 w[3];
    } sp68;
    struct {
        s32 w[3];
    } sp5C;
    struct {
        s32 w[3];
    } sp50;
    struct {
        s32 w[3];
    } sp44;
    struct {
        s32 w[3];
    } sp38;
    struct {
        s32 w[3];
    } sp2C;
    struct {
        s32 w[3];
    } sp20;
    struct {
        s32 w[2];
    } sp18;
    s32 sp14;
    s32 sp10;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r7;

    sp10    = arg0;
    temp_r4 = arg1 * 0xC;
    func_020a3818(&spE0, (s8 *) &data_ov055_0222c45c + temp_r4);
    func_ov055_02228be8(func_ov055_02228024(sp10 + 0x1C, arg1), &spE0, 0, 0);
    func_ov055_02228c08(func_ov055_02228024(sp10 + 0x1C, arg1), &data_ov055_0222c22c);
    func_020a3818(&spD4, (s8 *) &data_ov055_0222c570 + temp_r4);
    func_ov055_02228c1c(func_ov055_02228024(sp10 + 0x1C, arg1), &spD4,
                        *((M2C_UNK *) ((s8 *) &data_ov055_0222c0f4 + (arg1 * 4))), 5);
    sp14   = sp10;
    var_r7 = 0;
    sp14   = sp10 + 0x1C;
    do {
        func_020a3818(&spC8, ((M2C_UNK *) ((s8 *) &data_ov055_0222c3a0 + var_r7 * 0xC)));
        func_ov055_02228c54(func_ov055_02228024(sp14, arg1), &spC8, *((s32 *) ((s8 *) &data_ov055_0222c0c4 + var_r7 * 4)));
        var_r7 += 1;
    } while (var_r7 < 3);
    func_ov055_02227dc8(&sp18, func_ov055_022284a4(sp10 + 0x4B4C, 1));
    func_020a3818(&spBC, &data_ov055_0222c028);
    func_ov055_022290e8(func_ov055_02228024(sp10 + 0x1C, arg1), 0, &sp18, &spBC, 0x2D, 0, 0, -1);
    func_020b01b8(&sp18);
    func_020a3818(&spB0, &data_ov055_0222c528);
    func_ov055_022291c4(func_ov055_02228024(sp10 + 0x1C, arg1), 0, 6, &spB0, M2C_FIELD(&data_ov055_0222c1b8, s32 *, 0x5C), 1,
                        0, 2);
    func_020a3818(&spA4, &data_ov055_0222c534);
    func_ov055_022291c4(func_ov055_02228024(sp10 + 0x1C, arg1), 0, 6, &spA4, M2C_FIELD(&data_ov055_0222c1b8, s32 *, 0x60), 1,
                        0, 2);
    func_020a3818(&sp98, &data_ov055_0222c540);
    func_ov055_022291c4(func_ov055_02228024(sp10 + 0x1C, arg1), 0, 6, &sp98, M2C_FIELD(&data_ov055_0222c1b8, s32 *, 0x64), 1,
                        0, 2);
    func_020a3818(&sp8C, &data_ov055_0222c54c);
    func_ov055_022291c4(func_ov055_02228024(sp10 + 0x1C, arg1), 0, 6, &sp8C, M2C_FIELD(&data_ov055_0222c1b8, s32 *, 0x68), 1,
                        1, 2);
    func_020a3818(&sp80, &data_ov055_0222c558);
    func_ov055_022291c4(func_ov055_02228024(sp10 + 0x1C, arg1), 0, 6, &sp80, M2C_FIELD(&data_ov055_0222c1b8, s32 *, 0x6C), 1,
                        1, 2);
    func_020a3818(&sp74, &data_ov055_0222c564);
    func_ov055_022291c4(func_ov055_02228024(sp10 + 0x1C, arg1), 0, 5, &sp74, M2C_FIELD(&data_ov055_0222c1b8, s32 *, 0x70), 1,
                        1, 3);
    func_020a3818(&sp68, &data_ov055_0222c5b8);
    func_ov055_022292ac(func_ov055_02228024(sp10 + 0x1C, arg1), &sp68, 0, 0, -1);
    func_020a3818(&sp5C, &data_ov055_0222c5c4);
    func_ov055_022292ac(func_ov055_02228024(sp10 + 0x1C, arg1), &sp5C, 0, 0, -1);
    func_020a3818(&sp50, &data_ov055_0222c5d0);
    func_ov055_022292ac(func_ov055_02228024(sp10 + 0x1C, arg1), &sp50, 0, 1, 0);
    func_020a3818(&sp44, &data_ov055_0222c5dc);
    func_ov055_022292ac(func_ov055_02228024(sp10 + 0x1C, arg1), &sp44, 0, 0, -1);
    func_020a3818(&sp38, &data_ov055_0222c5e8);
    func_ov055_022292ac(func_ov055_02228024(sp10 + 0x1C, arg1), &sp38, 0x104, 1, 1);
    func_020a3818(&sp2C, &data_ov055_0222c5f4);
    func_ov055_022292ac(func_ov055_02228024(sp10 + 0x1C, arg1), &sp2C, 0, 0, -1);
    func_020a3818(&sp20, &data_ov055_0222c600);
    temp_r0 = sp10 + 0x1C;
    sp10    = temp_r0;
    func_ov055_022292ac(func_ov055_02228024(temp_r0, arg1), &sp20, 0xA5, 0, -1);
}
