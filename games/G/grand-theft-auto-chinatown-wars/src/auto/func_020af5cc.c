/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fcedc();
void func_02001870();
void func_01ff80e0();
void func_020af3e8();
extern M2C_UNK data_0215a30c;
extern M2C_UNK data_021627dc;
void *func_020af5cc(void *arg0) {
    s32 temp_r6;
    s32 var_r4;
    u32 var_r7;
    var_r7                              = 0;
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_021627dc;
    if (var_r7 < ((u32) (*((u32 *) (((s8 *) arg0) + 0x28))))) {
        var_r4 = 0;
        do {
            temp_r6 = *((s32 *) (((s8 *) (*((s32 *) (((s8 *) arg0) + 0x2C)))) + var_r4));
            if (temp_r6 != 0) {
                func_020fcedc(temp_r6);
                func_02001870(temp_r6);
            }
            var_r4 += 4;
            var_r7 += 1;
        } while (var_r7 < ((u32) (*((u32 *) (((s8 *) arg0) + 0x28)))));
    }
    *((M2C_UNK **) (((s8 *) arg0) + 0x1C)) = &data_0215a30c;
    *(*((s32 **) (((s8 *) arg0) + 0x20)))  = 0;
    func_01ff80e0((s32) (*((s32 **) (((s8 *) arg0) + 0x20))), (s32) (arg0 + 0x20));
    func_020af3e8((s32) arg0);
    func_02001870((s32) arg0);
    return arg0;
}
