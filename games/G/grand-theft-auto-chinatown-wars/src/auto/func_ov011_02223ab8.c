/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov011_02223508();
void func_020af480();
extern M2C_UNK data_ov011_02226e78;

void func_ov011_02223ab8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x9BC) = (s32) (M2C_FIELD(arg0, s32 *, 0x9BC) + 1);
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x9B8) + M2C_FIELD(arg0, s32 *, 0x9BC)) >= func_ov011_02223508((s32) (arg0 + 0x2C))) {
        func_020af480((s32) arg0, *(PAIR8 *) (&data_ov011_02226e78));
    }
}
