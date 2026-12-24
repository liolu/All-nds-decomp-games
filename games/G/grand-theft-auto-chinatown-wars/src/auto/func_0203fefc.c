/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8090();
void *func_02148a48();
M2C_UNK func_02148bec();
extern M2C_UNK func_020220d4;
extern M2C_UNK func_0203c894;
void func_0203fefc(void *arg0, void *arg1) {
    s32 sp10;
    M2C_UNK sp4;
    M2C_UNK spC;
    s32 sp8;
    s32 temp_r0;
    int temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r2;
    void *temp_r1_2;
    s8 *new_var;
    void *temp_r4;
    void *temp_r4_2;
    s32 var_r7;
    void *var_r5;
    sp4     = arg1;
    temp_r1 = *((s32 *) (((s8 *) arg0) + 4));
    if ((*((s32 *) (((s8 *) arg0) + 8))) == temp_r1) {
        temp_r0 = temp_r1 * 2;
        sp8     = temp_r0;
        spC     = func_02148a48(temp_r0, 0x30, 8, &func_0203c894, &func_020220d4);
        sp10    = 0;
        if ((*((s32 *) (((s8 *) arg0) + 4))) != 0) {
            var_r7 = sp10;
            var_r5 = spC;
            do {
                new_var   = (s8 *) var_r5;
                temp_r1_2 = *((void **) (((s8 *) arg0) + 0));
                temp_r4   = temp_r1_2 + var_r7;
                func_01ff8090(var_r5, *((s32 *) (((s8 *) temp_r1_2) + var_r7)));
                temp_r0_3 = *((s32 *) (((s8 *) temp_r4) + 4));
                var_r7 += 0x30;
                *((s32 *) (((s8 *) var_r5) + 4))    = temp_r0_3;
                *((s32 *) (new_var + 8))            = (s32) (*((s32 *) (((s8 *) temp_r4) + 8)));
                *((s32 *) (new_var + 0xC))          = (s32) (*((s32 *) (((s8 *) temp_r4) + 0xC)));
                *((s16 *) (new_var + 0x10))         = (s16) (*((s16 *) (((s8 *) temp_r4) + 0x10)));
                *((s16 *) (((s8 *) var_r5) + 0x12)) = (s16) (*((s16 *) (((s8 *) temp_r4) + 0x12)));
                *((s16 *) (new_var + 0x14))         = (s16) (*((s16 *) (((s8 *) temp_r4) + 0x14)));
                *((s16 *) (((s8 *) var_r5) + 0x16)) = (s16) (*((s16 *) (((s8 *) temp_r4) + 0x16)));
                *((s32 *) (new_var + 0x18))         = (s32) (*((s32 *) (((s8 *) temp_r4) + 0x18)));
                *((s32 *) (new_var + 0x1C))         = (s32) (*((s32 *) (((s8 *) temp_r4) + 0x1C)));
                *((s32 *) (new_var + 0x20))         = (s32) (*((s32 *) (((s8 *) temp_r4) + 0x20)));
                *((s32 *) (new_var + 0x24))         = (s32) (*((s32 *) (((s8 *) temp_r4) + 0x24)));
                *((s32 *) (new_var + 0x28))         = (s32) (*((s32 *) (((s8 *) temp_r4) + 0x28)));
                *((u8 *) (((s8 *) var_r5) + 0x2C))  = (u8) (*((u8 *) (((s8 *) temp_r4) + 0x2C)));
                *((u8 *) (((s8 *) var_r5) + 0x2D))  = (u8) (*((u8 *) (((s8 *) temp_r4) + 0x2D)));
                *((u16 *) (new_var + 0x2E))         = (u16) (*((u16 *) (((s8 *) temp_r4) + 0x2E)));
                temp_r0_2                           = sp10 + 1;
                var_r5 += 0x30;
                sp10 = temp_r0_2;
            } while (temp_r0_2 != (*((s32 *) (((s8 *) arg0) + 4))));
        }
        *((s32 *) (((s8 *) arg0) + 4)) = sp8;
        func_02148bec(*((void **) (((s8 *) arg0) + 0)), 0x30, 8, &func_020220d4);
        *((void **) (((s8 *) arg0) + 0)) = spC;
    }
    temp_r2                        = *((s32 *) (((s8 *) arg0) + 8));
    *((s32 *) (((s8 *) arg0) + 8)) = (s32) (temp_r2 + 1);
    temp_r4_2                      = (*((void **) (((s8 *) arg0) + 0))) + (0x30 * temp_r2);
    func_01ff8090(temp_r4_2, *((s32 *) (((s8 *) sp4) + 0)));
    *((s32 *) (((s8 *) temp_r4_2) + 4))    = (s32) (*((s32 *) (((s8 *) sp4) + 4)));
    *((s32 *) (((s8 *) temp_r4_2) + 8))    = (s32) (*((s32 *) (((s8 *) sp4) + 8)));
    *((s32 *) (((s8 *) temp_r4_2) + 0xC))  = (s32) (*((s32 *) (((s8 *) sp4) + 0xC)));
    *((s16 *) (((s8 *) temp_r4_2) + 0x10)) = (s16) (*((s16 *) (((s8 *) sp4) + 0x10)));
    *((s16 *) (((s8 *) temp_r4_2) + 0x12)) = (s16) (*((s16 *) (((s8 *) sp4) + 0x12)));
    *((s16 *) (((s8 *) temp_r4_2) + 0x14)) = (s16) (*((s16 *) (((s8 *) sp4) + 0x14)));
    *((s16 *) (((s8 *) temp_r4_2) + 0x16)) = (s16) (*((s16 *) (((s8 *) sp4) + 0x16)));
    *((s32 *) (((s8 *) temp_r4_2) + 0x18)) = (s32) (*((s32 *) (((s8 *) sp4) + 0x18)));
    *((s32 *) (((s8 *) temp_r4_2) + 0x1C)) = (s32) (*((s32 *) (((s8 *) sp4) + 0x1C)));
    *((s32 *) (((s8 *) temp_r4_2) + 0x20)) = (s32) (*((s32 *) (((s8 *) sp4) + 0x20)));
    *((s32 *) (((s8 *) temp_r4_2) + 0x24)) = (s32) (*((s32 *) (((s8 *) sp4) + 0x24)));
    *((s32 *) (((s8 *) temp_r4_2) + 0x28)) = (s32) (*((s32 *) (((s8 *) sp4) + 0x28)));
    *((u8 *) (((s8 *) temp_r4_2) + 0x2C))  = (u8) (*((u8 *) (((s8 *) sp4) + 0x2C)));
    *((u8 *) (((s8 *) temp_r4_2) + 0x2D))  = (u8) (*((u8 *) (((s8 *) sp4) + 0x2D)));
    *((u16 *) (((s8 *) temp_r4_2) + 0x2E)) = (u16) (*((u16 *) (((s8 *) sp4) + 0x2E)));
}
