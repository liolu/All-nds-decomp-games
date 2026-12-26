#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov113_020e2168();                      /* extern */
M2C_UNK func_ov113_020e21c8();                      /* extern */
M2C_UNK func_ov113_020e2314();                      /* extern */
M2C_UNK func_ov113_020e2e48();                      /* extern */
M2C_UNK func_ov113_020e2e80();                      /* extern */
typedef struct {
    u32 a : 9;
    u32 b : 1;
    u32 r : 22;
} B_data_ov113_020e4924;
typedef struct {
    u8 pad[1040];
    B_data_ov113_020e4924 f;
} D_data_ov113_020e4924;
extern D_data_ov113_020e4924 data_ov113_020e4924;

void func_ov113_020e2318(void) {
    VBlankIntrWaitInGame();
    func_ov113_020e2314();
    *(u16 *) 0x04000304           = (u16) ((data_ov113_020e4924.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov113_020e4924.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov113_020e4924.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov113_020e4924.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov113_020e4924.f.b << 24);
    func_ov113_020e21c8();
    func_ov113_020e2168();
    func_ov113_020e2e48();
    func_ov113_020e2e80();
}
