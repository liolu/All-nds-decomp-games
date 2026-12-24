/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020ad9e8();
void func_020af480();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222a290;

void func_ov093_0222733c(void *arg0) {
    if (func_020ad9e8((s32) &data_021ec67c) > 0) {
        M2C_FIELD(arg0, s32 *, 0xEBC) = 2;
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov093_0222a290));
    }
}
