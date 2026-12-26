#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov120_020eb078();                      /* extern */
M2C_UNK func_ov120_020eb0ac();                      /* extern */
M2C_UNK func_ov120_020eb1e8();                      /* extern */
M2C_UNK func_ov120_020f0024();                      /* extern */
M2C_UNK func_ov120_020f00b8();                      /* extern */
typedef struct {
    u32 a : 16;
    u32 b : 1;
    u32 r : 15;
} B_data_ov120_020f46bc;
typedef struct {
    u8 pad[2580];
    B_data_ov120_020f46bc f;
} D_data_ov120_020f46bc;
extern D_data_ov120_020f46bc data_ov120_020f46bc;

void func_ov120_020eb1ec(void) {
    VBlankIntrWaitInGame();
    func_ov120_020eb1e8();
    *(u16 *) 0x04000304           = (u16) ((data_ov120_020f46bc.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov120_020f46bc.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov120_020f46bc.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov120_020f46bc.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov120_020f46bc.f.b << 24);
    func_ov120_020eb0ac();
    func_ov120_020eb078();
    func_ov120_020f0024();
    func_ov120_020f00b8();
}
