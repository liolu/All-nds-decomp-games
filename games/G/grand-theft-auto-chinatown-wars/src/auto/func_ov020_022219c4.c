/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020b7774();
void func_020af480();
extern M2C_UNK data_ov020_022277b0;

void func_ov020_022219c4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xA8) = func_020b7774(3, 0xA);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov020_022277b0));
}
