#include "m2c.h"
extern u8 data_020640dc[];
extern u8 data_020640e8[];
extern s32 func_0203afb0(s32, s32);
extern void func_0203a578(s32, void *, void *, s32, s32, s32, s32);
void func_0203ae08(s32 arg0, s32 arg1, s32 arg2) {
    func_0203a578(func_0203afb0(arg0, arg2), data_020640e8, data_020640dc, 0, arg1, 0, arg2);
}
