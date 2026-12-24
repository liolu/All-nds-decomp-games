/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a854c();
void func_ov094_02223c94();
void func_020af480();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov094_022262e0;

void func_ov094_02223c50(void *arg0) {
    func_020a854c((s32) &data_021ec7a8, 0x4DA, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
    M2C_FIELD(arg0, s32 *, 0x3A0) = (s32) (M2C_FIELD(arg0, s32 *, 0x3A0) + 1);
    func_ov094_02223c94((s32) arg0);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov094_022262e0));
}
