/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02002a58();
M2C_UNK func_02016c74();
s32 func_020a6c54();
s32 func_020a74d8();
M2C_UNK func_020abcc4();
M2C_UNK func_020af454();
M2C_UNK func_020af480();
M2C_UNK func_020b61e8();
M2C_UNK func_ov064_02223d44();
s32 func_ov064_022246fc();
s32 func_ov064_02224704();
M2C_UNK func_ov064_0222470c();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov064_02225ed8;
extern M2C_UNK data_ov064_02226178;
extern M2C_UNK data_ov064_022261a0;
extern M2C_UNK data_ov064_022261a8;
void func_ov064_022245f0(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r4;
    s32 var_r7;
    s32 var_r6;
    func_ov064_02223d44(sp18, arg0 + 0xC0);
    temp_r4 = func_020a74d8(sp18);
    func_02016c74(sp18);
    if (temp_r4 != 0) {
        if (func_ov064_022246fc(arg0 + 0x16C) == 0) {
            var_r6 = (var_r7 = 0);
            var_r4 = 1;
            if (func_ov064_02224704(arg0 + 0xC0) == 0) {
                func_ov064_02223d44(sp10, arg0 + 0xC0);
                var_r7 = 1;
                func_020abcc4(sp8, &data_021ec67c);
                var_r6 = 1;
                if (func_020a6c54(sp8, sp10) == 0) {
                    var_r4 = 0;
                }
            }
            if (var_r6 != 0) {
                func_02016c74(sp8);
            }
            if (var_r7 != 0) {
                func_02016c74(sp10);
            }
            if (var_r4 != 0) {
                func_020af454(arg0);
                func_ov064_0222470c(arg0 + 0x16C);
                func_020af480(arg0, *((PAIR8 *) (&data_ov064_022261a0)));
                return;
            }
            func_01fff558(sp0, arg0, *((PAIR8 *) (&data_ov064_022261a8)));
            func_020b61e8(&data_021ebfe2, 0x1E, sp0);
            func_02002a58(sp0);
            return;
        }
        func_020af454(arg0);
        *((s8 *) (((s8 *) arg0) + 0xB5)) = 1;
        func_020af480(arg0, *((PAIR8 *) (&data_ov064_02225ed8)));
        return;
    }
    func_020af454(arg0);
    *((s8 *) (((s8 *) arg0) + 0xB6)) = 1;
    func_020af480(arg0, *((PAIR8 *) (&data_ov064_02226178)));
}
