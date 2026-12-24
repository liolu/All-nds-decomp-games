/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a8364();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov077_022270a0;

void func_ov077_022230c4(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x49) == 0) {
        func_020a8364((s32) &data_021ec7a8, 0x4C6, 0, 0xD2, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1, /* extra? */ 1);
        M2C_FIELD(arg0, u8 *, 0x49) = 1U;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov077_022270a0));
    }
}
