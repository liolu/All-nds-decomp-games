#include "m2c.h"

void func_0209a9b4();
void func_0209a9e4();
void func_0209a9a4();
void func_0208ce50(void *arg0) {
    s32 sp0[16];
    unsigned int new_var;
    s8 *new_var2;
    u32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 temp_r3;
    s32 temp_r1;
    s32 temp_r2;
    var_r5  = 0;
    new_var = 0U;
    if (((u32) (*(*((u32 **) (((s8 *) arg0) + 8))))) <= new_var) {
        return;
    }
    var_r6   = 0;
    var_r7   = 0;
    new_var2 = (s8 *) arg0;
    do {
        temp_r3 = *((s16 *) (((s8 *) ((*((s32 *) (((s8 *) arg0) + 0x10))) + var_r6)) + 0x12));
        if (((s32) temp_r3) < 0) {
            temp_r1 = (*((s32 *) (((s8 *) arg0) + 0x18))) + var_r7;
            func_0209a9b4(temp_r1 + 0x40, temp_r1);
        } else {
            temp_r2 = *((s32 *) (new_var2 + 0x18));
            func_0209a9e4(sp0, ((temp_r3 * 0xC4) + temp_r2) + 0x40, temp_r2 + var_r7);
            new_var2 = (s8 *) arg0;
            func_0209a9b4(((*((s32 *) (new_var2 + 0x18))) + var_r7) + 0x40, sp0);
            func_0209a9a4(sp0);
        }
        var_r5 += 1;
        var_r6 += 0x60;
        var_r7 += 0xC4;
    } while (var_r5 < ((u32) (*(*((u32 **) (new_var2 + 8))))));
}
