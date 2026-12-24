/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0203ec98();
void func_0203ed88();
void func_0203ec48();
void func_0203ed38();
void func_0203edd8();
void func_0203ece8();
s32 func_0201cb34();
s32 func_0201bf40();
void func_0201c014();
void func_0201c868();
s32 func_0203eb3c();
s32 func_02002288();
s32 func_0201b518();                        /* extern */
s32 func_0201b534();                        /* extern */
extern M2C_UNK data_0207aa24;
extern M2C_UNK data_0207aa30;
extern s32 data_02084fec;

s32 func_0203df78(s32 arg0, s32 arg1) {
    void *tmp_1;
    s32 tmp_0;
    s32 sp10[5];
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r1;
    s32 var_r3;
    u32 temp_r0;

    func_0203ec98(arg0);
    func_0203ed88(arg0);
    func_0203ec48(arg0);
    func_0203ed38(arg0);
    func_0203edd8(arg0);
    func_0203ece8(arg0);
    if (func_0201cb34(M2C_FIELD(arg0, s32 *, 0x11C), arg0 + 0xCC, arg0 + 0xD4, &sp10[2], M2C_FIELD(arg0, s32 *, 0xA8), arg1) ==
        0) {
        if (M2C_FIELD(arg0, s32 *, 0x128) == 1) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 0) {
            var_r1 = 0x400;
        } else {
            var_r1 = 0x100;
        }
        if (func_0201bf40(data_02084fec, M2C_FIELD(arg0, s32 *, 0x11C), M2C_FIELD(arg0, s32 *, 0xCC),
                          M2C_FIELD(arg0, s32 *, 0xD4), M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0xCC),
                          M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0xD4), 0, (s32) (u16) (var_r1 | 0x1018)) != 0) {
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x11C);
            temp_r0 = M2C_FIELD(temp_r1, u32 *, 0x10);
            if (temp_r0 > 3U) {
                M2C_FIELD(temp_r1, u32 *, 0x10) = (u32) (temp_r0 - 2);
                if (M2C_FIELD(arg0, s32 *, 0x128) == 1) {
                    var_r0_3 = 1;
                } else {
                    var_r0_3 = 0;
                }
                if (var_r0_3 != 0) {
                    var_r3 = 0x400;
                } else {
                    var_r3 = 0x100;
                }
                func_0201c014(data_02084fec, M2C_FIELD(arg0, s32 *, 0x11C), M2C_FIELD(arg0, s32 *, 0x11C) + 0x10,
                              (s32) (u16) (var_r3 | 0x1018));
                tmp_0                     = M2C_FIELD(arg0, s32 *, 0xD4);
                M2C_FIELD(sp10, s32 *, 0) = M2C_FIELD(arg0, s32 *, 0xCC);
                M2C_FIELD(sp10, s32 *, 4) = tmp_0;
                tmp_1                     = (void *) (sp10);
                func_0201c868(M2C_FIELD(arg0, s32 *, 0x11C), M2C_FIELD(arg0, s32 *, 0x11C),
                              (s32) M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x11C), u32 *, 0x10), tmp_1);
                func_0201cb34(M2C_FIELD(arg0, s32 *, 0x11C), arg0 + 0xCC, arg0 + 0xD4, &sp10[2], M2C_FIELD(arg0, s32 *, 0xA8),
                              arg1);
                if ((func_0203eb3c(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0xCC),
                                   M2C_FIELD(M2C_FIELD(arg0, void **, 0x120), s32 *, 0xD4)) >= 0x5000) &&
                    (func_0201b518(arg0, arg0 + 0x25C) == 0)) {
                    func_0201b534(arg0, arg0 + 0x25C);
                }
                goto block_22;
            }
            var_r0 = func_0201b518(arg0, arg0 + 0x27C);
            if (var_r0 == 0) {
                return func_0201b534(arg0, arg0 + 0x27C);
            }
            return var_r0;
        }
        var_r0 = func_0201b518(arg0, arg0 + 0x27C);
        if (var_r0 == 0) {
            return func_0201b534(arg0, arg0 + 0x27C);
        }
        return var_r0;
    }
block_22:
    M2C_FIELD(arg0, s16 *, 0xD8) = (s16) func_02002288(&sp10[2], &data_0207aa24);
    var_r0                       = func_02002288(&sp10[2], &data_0207aa30);
    M2C_FIELD(arg0, s16 *, 0xDA) = (s16) var_r0;
    return var_r0;
}
