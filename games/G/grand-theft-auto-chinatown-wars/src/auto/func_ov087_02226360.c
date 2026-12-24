/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
extern M2C_UNK data_ov087_0222c018;

void func_ov087_02226360(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x40) == 0) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov087_0222c018));
    }
}
