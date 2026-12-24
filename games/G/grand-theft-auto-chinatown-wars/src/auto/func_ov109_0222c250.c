/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_020a8364();
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov109_0222ea60;
extern M2C_UNK data_ov109_0222ef18;
extern M2C_UNK data_ov109_0222ef48;

void func_ov109_0222c250(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x3314);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222ea60));
            break;
        case 1:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222ef48));
            break;
        case 2:
            func_020af480((s32) arg0, *(PAIR8 *) (&data_ov109_0222ef18));
            break;
    }
    func_020a8364((s32) &data_021ec7a8, 0x4C3, 0, 0xD2, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1, /* extra? */ 1);
}
