/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_02016cd0();
void func_02016c80();
s32 func_ov011_02223508();
void func_020af480();
extern M2C_UNK data_ov011_02226d88;

void func_ov011_02223a6c(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x9B8) = (s32) (M2C_FIELD(arg0, s32 *, 0x9B8) + 1);
    if (func_02016cd0(arg0 + 0x24) != 0) {
        func_02016c80(arg0 + 0x24);
    }
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x9B8) + M2C_FIELD(arg0, s32 *, 0x9BC)) >= func_ov011_02223508(arg0 + 0x2C)) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov011_02226d88));
    }
}
