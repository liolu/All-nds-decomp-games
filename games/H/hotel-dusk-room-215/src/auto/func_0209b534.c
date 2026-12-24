#include "m2c.h"

void func_0209b96c();
void func_0207edc8();
void func_02004f60();
s32 func_01ff98f8();
void func_0209b534(s32 arg0) {
    s32 var_r5;
    s32 var_r6;
    void *temp_r0;

    func_0209b96c(arg0);
    var_r5 = 0;
    var_r6 = arg0 + 0x10;
    do {
        func_0207edc8(var_r6);
        func_02004f60(((struct {
                          u8 p[0x1B0];
                          s32 v[1];
                      } *) (arg0))
                          ->v[var_r5]);
        ((struct {
            u8 p[0x1B0];
            s32 e[1];
        } *) (arg0))
            ->e[var_r5] = 0;
        var_r5 += 1;
        var_r6 += 0x68;
    } while (var_r5 < 4);
    func_01ff98f8(arg0 + 0x1C8);
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
}
