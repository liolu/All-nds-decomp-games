/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_020a854c();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov044_02225460;
extern M2C_UNK data_ov044_02225468;

void func_ov044_022240a8(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x118);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov044_02225468));
            return;
        case 1:
            func_020a854c((s32) &data_021ec7a8, 0x4C4, 0, 0xD2, /* extra? */ 0, /* extra? */ 1);
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov044_02225460));
            return;
    }
}
