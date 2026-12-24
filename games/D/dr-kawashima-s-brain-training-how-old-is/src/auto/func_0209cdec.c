/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a2a04(void *);                      /* extern */
extern void *data_020e923c;

void func_0209cdec(void) {
    func_020a2a04(data_020e923c + 0x25C);
    M2C_FIELD(data_020e923c, s32 *, 0x3202C) = 0;
    M2C_FIELD(data_020e923c, s32 *, 0x32030) = 0x8A;
    M2C_FIELD(data_020e923c, s32 *, 0x32008) = 0;
    M2C_FIELD(data_020e923c, s32 *, 0x3200C) = 0;
    M2C_FIELD(data_020e923c, s32 *, 0x32014) = 0;
}
