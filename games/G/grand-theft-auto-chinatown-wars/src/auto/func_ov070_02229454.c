/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov070_0222f100;
extern M2C_UNK data_ov070_0222f2d8;
extern M2C_UNK data_ov070_0222f2e0;
extern M2C_UNK data_ov070_0222f2e8;

void func_ov070_02229454(void *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, u8 *, 0xF0) != 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov070_0222f2e8));
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xE0);
    switch (temp_r1) {                              /* irregular */
        case 1:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov070_0222f2e0));
            return;
        case 2:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov070_0222f2d8));
            return;
        case 5:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov070_0222f100));
            return;
    }
}
