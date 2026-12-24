#include "m2c.h"

s32 func_020995c0();
void func_02099650();
void func_020a5360(s32 arg0) {
    u8 new_var;
    new_var = (u8) ((u16) (func_020995c0((s32) ((u8) arg0)) ^ 0xFFFF));
    func_02099650((s32) ((u8) arg0), (s32) new_var);
}
