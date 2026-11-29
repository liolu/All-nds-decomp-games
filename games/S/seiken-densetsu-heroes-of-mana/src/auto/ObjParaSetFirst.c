/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void func_02010e68(u8 *, s32, s32);
void func_0200f8d4(s32, s32, void *);
void ModelWorkInit(void);
extern void *data_02038538;
extern void *data_ov000_0204d468;

void ObjParaSetFirst(void *arg0) {
    u8 *temp_r4;

    temp_r4                                      = M2C_FIELD(arg0, u8 **, 4);
    M2C_FIELD(data_ov000_0204d468, s16 *, 0x258) = (s16) M2C_FIELD(temp_r4, s32 *, 0);
    ModelWorkInit();
    func_02010e68(temp_r4 + 4, M2C_FIELD(data_02038538, s32 *, 0x24), 0x11E0);
    func_02010e68(temp_r4 + 0x11E4, M2C_FIELD(data_02038538, s32 *, 0x28), 0xB40);
    if (M2C_FIELD(arg0, u8 **, 4) != NULL) {
        func_0200f8d4(0, -1, M2C_FIELD(arg0, u8 **, 4));
        M2C_FIELD(arg0, u8 **, 4) = NULL;
    }
}
