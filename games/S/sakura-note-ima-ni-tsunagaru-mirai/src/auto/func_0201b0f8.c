#include "m2c.h"

s32 func_0201be30();
void func_0201bdfc();
void func_0201be20();
void func_0201be0c();
M2C_UNK func_0201ad60();                         /* extern */
extern M2C_UNK data_020a9e84;

void func_0201b0f8(s32 arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_020a9e84, void **, 8), s32 *, 0x80);
    if (temp_r1 != 0) {
        temp_r4 = func_0201be30(arg0, temp_r1);
        func_0201bdfc(1);
        func_0201be20(M2C_FIELD(M2C_FIELD(&data_020a9e84, void **, 8), s32 *, 0x80));
        func_0201ad60(arg0);
        func_0201bdfc(0);
        func_0201be20(temp_r4);
        func_0201be0c();
        return;
    }
    func_0201ad60();
}
