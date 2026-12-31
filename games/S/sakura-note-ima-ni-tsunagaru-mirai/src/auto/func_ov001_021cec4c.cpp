/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
void *func_0202d6b0(...);
void *func_0206e568(void *, u16, u16, u16, s32);
void func_01ffebc8(...);
extern const u16 data_ov001_021d0f74[][3];
extern const u16 data_ov001_021d0f76[][3];
extern const u16 data_ov001_021d0f78[][3];

void func_ov001_021cec4c(u8 *arg0) {
    VC0 *r5;
    s32 ofs;
    s32 k;

    r5 = (VC0 *) func_0202d6b0(0x10, -4);
    if (r5 != NULL) {
        k = *(s32 *) (arg0 + 0x1FC);
        r5 = (VC0 *) func_0206e568(r5, data_ov001_021d0f74[k][0], data_ov001_021d0f76[k][0], data_ov001_021d0f78[k][0], 2);
    }
    while (*(u8 *) ((u8 *) r5 + 4) != 0) {
        func_01ffebc8();
    }
    if (r5 != NULL) {
        r5->v();
    }
    *(s32 *) (arg0 + 0x1FC) += 1;
}
}
