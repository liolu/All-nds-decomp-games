/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_01ff8090();
void func_020af480();
extern M2C_UNK data_ov023_02226598;

void func_ov023_02223070(void *arg0, void *arg1) {
    func_01ff8090(arg0 + 0x1C, M2C_FIELD(arg1, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_020af480((s32) arg0, *(PAIR8 *) (&data_ov023_02226598));
}
