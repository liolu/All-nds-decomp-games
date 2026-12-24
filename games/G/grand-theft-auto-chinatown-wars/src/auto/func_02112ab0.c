/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02119708();
M2C_UNK func_0211b5c0();
M2C_UNK func_0211b8f8();
M2C_UNK func_02143468();
M2C_UNK func_021438fc();
extern M2C_UNK data_0216d564;
extern M2C_UNK data_0216d618;
extern M2C_UNK data_0216d628;
extern M2C_UNK data_0216d638;
extern M2C_UNK data_0216d650;
s32 func_02112ab0(void **arg0, s32 arg1, void *arg2) {
    void *temp_r0;
    s32 temp_r1_2;
    s32 new_var2;
    void *temp_r0_2;
    s8 *new_var;
    void *temp_r2;
    if ((arg0 == ((void *) 0)) || ((temp_r2 = *arg0, temp_r2 == ((void *) 0)))) {
        return 2;
    }
    if ((*((s32 *) (((s8 *) temp_r2) + 0x108))) != 0) {
        func_021438fc(arg2, 0, 0x214);
        return 0;
    }
    if (arg2 == ((void *) 0)) {
        func_0211b8f8(arg0, &data_0216d618);
        return 2;
    }
    new_var2 = *((s32 *) (((s8 *) temp_r2) + 0x5D0));
    if ((arg1 < 0) || (arg1 >= ((s32) new_var2))) {
        func_0211b8f8(arg0, &data_0216d628);
        return 2;
    }
    temp_r0 = func_02119708(arg0);
    if (temp_r0 == ((void *) 0)) {
        func_0211b8f8(arg0, &data_0216d628);
        return 2;
    }
    new_var   = (s8 *) temp_r0;
    temp_r0_2 = *((void **) (new_var + 0xC));
    if ((temp_r0_2 != ((void *) 0)) && ((*((s32 *) (((s8 *) temp_r0_2) + 4))) == 0)) {
        *((s32 *) (((s8 *) arg2) + 0))     = (s32) (*((s32 *) (((s8 *) temp_r0) + 0)));
        *((s32 *) (((s8 *) arg2) + 4))     = (s32) (*((s32 *) (((s8 *) (*((void **) (((s8 *) temp_r0) + 0xC)))) + 4)));
        *((s8 *) (((s8 *) arg2) + 8))      = 0;
        *((s8 *) (((s8 *) arg2) + 0x108))  = 0;
        *((s32 *) (((s8 *) arg2) + 0x208)) = (s32) (*((s32 *) (((s8 *) (*((void **) (((s8 *) temp_r0) + 0xC)))) + 0x1C)));
        *((s32 *) (((s8 *) arg2) + 0x20C)) = (s32) (*((u16 *) (((s8 *) (*((void **) (new_var + 0xC)))) + 0x20)));
        *((s32 *) (((s8 *) arg2) + 0x210)) = (s32) (*((s32 *) (((s8 *) (*((void **) (((s8 *) temp_r0) + 0xC)))) + 0x30)));
    } else {
        if ((*((void **) (((s8 *) temp_r0) + 8))) == ((void *) 0)) {
            func_02143468(&data_0216d638, &data_0216d650, &data_0216d564, 0x64F);
        }
        *((s32 *) (((s8 *) arg2) + 0)) = (s32) (*((s32 *) (((s8 *) temp_r0) + 0)));
        *((s32 *) (((s8 *) arg2) + 4)) = (s32) (*((s32 *) (((s8 *) (*((void **) (new_var + 8)))) + 4)));
        arg1                           = *((s32 *) (((s8 *) (*((void **) (new_var + 8)))) + 8));
        if (arg1 != 0) {
            func_0211b5c0(arg2 + 8, arg1, 0x100);
        } else {
            *((s8 *) (((s8 *) arg2) + 8)) = 0;
        }
        temp_r1_2 = *((s32 *) (((s8 *) (*((void **) (((s8 *) temp_r0) + 8)))) + 0xC));
        if (temp_r1_2 != 0) {
            func_0211b5c0(arg2 + 0x108, temp_r1_2, 0x100);
        } else {
            *((s8 *) (((s8 *) arg2) + 0x108)) = 0;
        }
        *((s32 *) (((s8 *) arg2) + 0x208)) = (s32) (*((s32 *) (((s8 *) (*((void **) (((s8 *) temp_r0) + 8)))) + 0x10)));
        *((s32 *) (((s8 *) arg2) + 0x20C)) = (s32) (*((u16 *) (((s8 *) (*((void **) (new_var + 8)))) + 0x14)));
        *((s32 *) (((s8 *) arg2) + 0x210)) = (s32) (*((s32 *) (((s8 *) (*((void **) (((s8 *) temp_r0) + 8)))) + 0x18)));
    }
    return 0;
}
