#include "m2c.h"

s32 func_02004ef0();
M2C_UNK func_02004f30();
M2C_UNK func_0208a46c();
M2C_UNK func_020969ac();
M2C_UNK func_020c39b0();
extern M2C_UNK data_02101b44;
void func_020968e0(s32 arg0, s32 arg1, s16 arg2, s16 arg3, u8 arg4) {
    s32 temp_r0;
    int var_r4;
    void *temp_r2;
    if (arg1 != 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_020969ac(arg0, var_r4);
    temp_r2                              = arg0 + (var_r4 * 2);
    *((s16 *) (((s8 *) temp_r2) + 4))    = arg2;
    *((s16 *) (((s8 *) temp_r2) + 8))    = arg3;
    *((s16 *) (((s8 *) temp_r2) + 0xC))  = 0;
    temp_r2                              = arg0 + (var_r4 * 4);
    *((s32 *) (((s8 *) temp_r2) + 0x14)) = 0;
    ((struct {
        u8 p[0x10];
        u8 v[1];
    } *) arg0)
        ->v[var_r4] = arg4;
    if ((*((s32 *) (((s8 *) temp_r2) + 0x20))) != 0) {
        func_02004f30();
    }
    temp_r0 = func_02004ef0(((struct {
                                u8 p[4];
                                s16 v[1];
                            } *) arg0)
                                ->v[var_r4]
                            << 5);
    ((struct {
        u8 p[0x20];
        s32 v[1];
    } *) arg0)
        ->v[var_r4] = temp_r0;
    func_020c39b0(temp_r0, 0,
                  ((struct {
                      u8 p[4];
                      s16 v[1];
                  } *) arg0)
                          ->v[var_r4]
                      << 5);
    func_0208a46c(&data_02101b44, 0, 1);
}
