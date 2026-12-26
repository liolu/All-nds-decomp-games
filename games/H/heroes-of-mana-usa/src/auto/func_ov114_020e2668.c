#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov114_020e24c8();                      /* extern */
M2C_UNK func_ov114_020e2528();                      /* extern */
M2C_UNK func_ov114_020e2664();                      /* extern */
M2C_UNK func_ov114_020e4a88();                      /* extern */
M2C_UNK func_ov114_020e4ad4();                      /* extern */
typedef struct {
    u32 a : 8;
    u32 b : 1;
    u32 r : 23;
} B_data_ov114_020e6128;
typedef struct {
    u8 pad[1300];
    B_data_ov114_020e6128 f;
} D_data_ov114_020e6128;
extern D_data_ov114_020e6128 data_ov114_020e6128;

void func_ov114_020e2668(void) {
    VBlankIntrWaitInGame();
    func_ov114_020e2664();
    *(u16 *) 0x04000304           = (u16) ((data_ov114_020e6128.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov114_020e6128.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov114_020e6128.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov114_020e6128.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov114_020e6128.f.b << 24);
    func_ov114_020e2528();
    func_ov114_020e24c8();
    func_ov114_020e4a88();
    func_ov114_020e4ad4();
}
