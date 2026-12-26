#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov117_020de90c();                      /* extern */
M2C_UNK func_ov117_020de940();                      /* extern */
M2C_UNK func_ov117_020dea7c();                      /* extern */
M2C_UNK func_ov117_020e4d84();                      /* extern */
M2C_UNK func_ov117_020e4e28();                      /* extern */
typedef struct {
    u32 a : 24;
    u32 b : 1;
    u32 r : 7;
} B_data_ov117_020ed4c0;
typedef struct {
    u8 pad[0xaac];
    B_data_ov117_020ed4c0 f;
} D_data_ov117_020ed4c0;
extern D_data_ov117_020ed4c0 data_ov117_020ed4c0;

void func_ov117_020dea80(void) {
    VBlankIntrWaitInGame();
    func_ov117_020dea7c();
    *(u16 *) 0x04000304           = (u16) ((data_ov117_020ed4c0.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov117_020ed4c0.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov117_020ed4c0.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov117_020ed4c0.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov117_020ed4c0.f.b << 24);
    func_ov117_020de940();
    func_ov117_020de90c();
    func_ov117_020e4d84();
    func_ov117_020e4e28();
}
