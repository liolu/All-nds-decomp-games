/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02001970();
M2C_UNK func_02001ff8();
M2C_UNK func_02002a58();
M2C_UNK func_02016c68();
M2C_UNK func_02016c74();
s32 func_020a15a0();
s32 func_020a2234();
M2C_UNK func_020a2998();
M2C_UNK func_020a6cf8();
s32 func_020a74d8();
s32 func_020a74f0();
M2C_UNK func_020a7b38();
M2C_UNK func_020a8364();
M2C_UNK func_020abcc4();
s32 func_020abf08();
M2C_UNK func_020af480();
M2C_UNK func_020b61e8();
M2C_UNK func_020c1cbc();
M2C_UNK func_ov042_02222a70();
s32 func_ov042_02223c14();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov042_02225d68;
extern M2C_UNK data_ov042_02225d70;
void func_ov042_02223a58(void *arg0) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp48[1];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r6;
    s32 var_r0;
    s32 var_r4_2;
    s32 var_r7;
    s32 var_r6;
    u32 temp_r1;
    u32 temp_r2;
    u32 var_r4;
    func_020a6cf8(sp58, &data_021ec67c);
    func_020a6cf8(sp4C, 0x790 + arg0);
    func_020a2998(sp64, sp58, sp4C);
    func_02001ff8(sp70, sp64);
    func_020c1cbc(sp40, sp70);
    func_020a7b38(sp48, sp40);
    func_01fff558(sp38, arg0, *((PAIR8 *) (&data_ov042_02225d70)));
    func_020b61e8(&data_021ebfe2, 1, sp38);
    func_02002a58(sp38);
    var_r4 = 0;
    if (((s32) (*((s32 *) (((s8 *) arg0) + 0x7A8)))) < func_ov042_02223c14()) {
        func_ov042_02222a70(sp30, arg0 + 0xE0);
        func_020abcc4(sp28, sp30);
        temp_r6 = func_020a74d8(sp28);
        func_02016c74(sp28);
        func_02016c68(sp30);
        if (temp_r6 != 0) {
            temp_r2 = *((u32 *) (((s8 *) arg0) + 0x79C));
            if (temp_r2 <= 0x4DDU) {
                *((u32 *) (((s8 *) arg0) + 0x79C)) = (u32) (temp_r2 + 1);
                var_r4                             = temp_r2;
            }
        } else {
            var_r7 = 0;
            var_r6 = 0;
            func_02001970(sp24, 0x19000);
            if (func_020a15a0(sp24, sp48) != 0) {
                func_02001970(sp20, 0x190000);
                if ((func_020a15a0(sp48, sp20) != 0) && (func_020abf08(&data_021ec67c) == 0)) {
                    func_020abcc4(sp18, &data_021ec67c);
                    var_r7 = 1;
                    if (func_020a74d8(sp18) == 0) {
                        var_r6 = 1;
                    }
                }
            }
            if (var_r7 != 0) {
                func_02016c74(sp18);
            }
            if (var_r6 != 0) {
                temp_r2 = *((u32 *) (((s8 *) arg0) + 0x798));
                if (temp_r2 <= 0x4D3U) {
                    *((u32 *) (((s8 *) arg0) + 0x798)) = (u32) (temp_r2 + 1);
                    var_r4                             = temp_r2;
                }
            }
        }
        if (var_r4 != 0) {
            var_r0  = 0;
            temp_r1 = 0x4C8;
            temp_r1 = var_r4 - temp_r1;
            if ((temp_r1 <= 8U) && (0x111 & (1 << temp_r1))) {
                var_r0 = 1;
            }
            func_020a8364(&data_021ec7a8, var_r4, 0, 0xD2, 0, 1, 1, var_r0);
            *((s32 *) (((s8 *) arg0) + 0x7A8)) = (s32) (func_ov042_02223c14() + 0xD2);
        }
    }
    func_ov042_02222a70(sp10, arg0 + 0xE0);
    if ((func_020a74f0(sp10) == 0) && (func_020a2234(sp48, 0x640) != 0)) {
        var_r4_2 = 1;
    } else {
        var_r4_2 = 0;
    }
    func_02016c68(sp10);
    if (var_r4_2 != 0) {
        func_020af480(arg0, *((PAIR8 *) (&data_ov042_02225d68)));
    }
}
