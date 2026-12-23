#include "engine.h"
#include "m2c.h"

void func_0204ffe4(M2C_UNK, M2C_UNK);

extern s32 data_020b8bc4;
extern s32 data_020b8bcc;

void func_0205896c(s32 arg0) {
    u8 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x24);
    switch (temp_r0) {                              /* irregular */
        case 0:
        case 1:
            func_0204ffe4(data_020b8bc4, arg0);
            return;
        case 2:
            func_0204ffe4(data_020b8bcc, arg0);
            return;
    }
}
