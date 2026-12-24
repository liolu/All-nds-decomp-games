/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0206e764();
s32 func_0202f368();
s32 func_020197fc();
s32 func_0202f564();
void func_0201ee7c();
s32 func_0202cab4();
extern s32 data_020d3ae8;
extern s32 data_020d3af0;
extern M2C_UNK func_0201efb8;

void func_0201f118(void) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;

    func_0206e764();
    temp_r4 = func_0202f368();
    temp_r0 = func_020197fc();
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x20);
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(temp_r0, s16 *, 0x1A) = 0;
            data_020d3ae8                   = 1;
            func_0202f564(&func_0201efb8, 0x10);
            func_0201ee7c(data_020d3af0);
            M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) + 1);
            return;
        case 1:
            if (func_0202cab4() == 0) {
                M2C_FIELD(temp_r4, s32 *, 0x20) = 0xA;
            }
            return;
        case 10:
            break;
    }
}
