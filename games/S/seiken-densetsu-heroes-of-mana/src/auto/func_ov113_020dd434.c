#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov113_020dd284();                      /* extern */
M2C_UNK func_ov113_020dd2e4();                      /* extern */
M2C_UNK func_ov113_020dd430();                      /* extern */
M2C_UNK func_ov113_020ddf64();                      /* extern */
M2C_UNK func_ov113_020ddf9c();                      /* extern */
typedef struct {
    u32 a : 9;
    u32 b : 1;
    u32 r : 22;
} B_data_ov113_020df944;
typedef struct {
    u8 pad[1040];
    B_data_ov113_020df944 f;
} D_data_ov113_020df944;
extern D_data_ov113_020df944 data_ov113_020df944;

void func_ov113_020dd434(void) {
    VBlankIntrWaitInGame();
    func_ov113_020dd430();
    *(u16 *) 0x04000304           = (u16) ((data_ov113_020df944.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov113_020df944.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov113_020df944.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov113_020df944.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov113_020df944.f.b << 24);
    func_ov113_020dd2e4();
    func_ov113_020dd284();
    func_ov113_020ddf64();
    func_ov113_020ddf9c();
}
