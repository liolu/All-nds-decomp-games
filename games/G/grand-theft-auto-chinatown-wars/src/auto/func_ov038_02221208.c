/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov038_02221314();
s32 func_020abc5c();
void func_ov038_02221270();
void func_02016c68();
void func_ov038_02221208(void *arg0, char arg1) {
    M2C_UNK sp0;
    s32 sp8[2];
    s32 sp4;
    s32 var_r1;
    s32 var_r4;
    s32 var_r7;
    s32 var_r6;
    void *var_r5;
    sp0    = arg0;
    sp4    = arg1;
    var_r4 = 0;
    if (((s32) (*((s32 *) (((s8 *) arg0) + 0xAC)))) > 0) {
        var_r5 = sp0;
        do {
            var_r7 = 0;
            var_r6 = 0;
            if (sp4 != 0) {
                func_ov038_02221314((s32) sp8, *((s32 *) (((s8 *) var_r5) + 0x80)));
                var_r7 = 1;
                if (func_020abc5c((s32) sp8) != 0) {
                    var_r6 = 1;
                }
            }
            if (var_r6 == 0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            func_ov038_02221270(*((s32 *) (((s8 *) var_r5) + 0x80)), var_r1);
            if (var_r7 != 0) {
                func_02016c68((s32) sp8);
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < ((s32) (*((s32 *) (((s8 *) sp0) + 0xAC)))));
    }
}
