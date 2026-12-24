#include "m2c.h"

void func_02004f60();
void func_02065824(s32 arg0) {
    void *temp_r0;
    s16 *new_var;
    s32 var_r5;
    var_r5 = 0;
    do {
        func_02004f60(((struct {
                          u8 p[0x70];
                          s32 v[1];
                      } *) arg0)
                          ->v[var_r5]);
        temp_r0 = arg0 + (2 * ((unsigned int) var_r5));
        ((struct {
            u8 p[0x70];
            s32 v[1];
        } *) arg0)
            ->v[var_r5] = 0;
        new_var         = (s16 *) (((s8 *) temp_r0) + 0xB8);
        var_r5 += 1;
        *new_var = 0;
    } while (var_r5 < ((0x12 - 1) + 1));
}
