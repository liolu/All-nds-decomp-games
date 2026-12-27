#include "engine.h"
#include "m2c.h"

void func_020bca4c(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_021c0e7a;

void func_020bcbe4(s32 arg0, s32 arg1) {
    s16 temp_r1;

    temp_r1 = *((u16 *) ((s8 *) &data_021c0e7a + (arg1 * 2)));
    switch (temp_r1) {                              /* irregular */
        case 6:
            func_020bca4c(1, arg0, arg1);
            return;
        case 7:
            func_020bca4c(2, arg0, arg1);
            return;
    }
}
