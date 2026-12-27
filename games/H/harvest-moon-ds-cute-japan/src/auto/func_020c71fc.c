#include "engine.h"
#include "m2c.h"

void func_020c7264(M2C_UNK, M2C_UNK, M2C_UNK);

extern M2C_UNK data_021eef20;

void func_020c71fc(s32 arg0, s32 arg1) {
    s16 temp_r1;

    temp_r1 = *((u16 *) ((s8 *) &data_021eef20 + (arg1 * 2)));
    switch (temp_r1) {                              /* irregular */
        case 6:
            func_020c7264(1, arg0, arg1);
            return;
        case 7:
            func_020c7264(2, arg0, arg1);
            return;
    }
}
