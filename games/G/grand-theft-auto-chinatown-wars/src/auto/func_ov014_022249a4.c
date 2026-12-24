/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_ov014_02221b40();
void func_020af480();
extern M2C_UNK data_ov014_022279a8;
extern M2C_UNK data_ov014_0222802c;

void func_ov014_022249a4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) (M2C_FIELD(arg0, s32 *, 0x4C) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x4C) >= func_ov014_02221b40((s32) &data_ov014_0222802c)) {
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov014_022279a8));
}
