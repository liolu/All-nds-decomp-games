#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov115_020dd7e4();                      /* extern */
M2C_UNK func_ov115_020dd844();                      /* extern */
M2C_UNK func_ov115_020dd9d0();                      /* extern */
M2C_UNK func_ov115_020e08e4();                      /* extern */
M2C_UNK func_ov115_020e0970();                      /* extern */
typedef struct {
    u32 a : 16;
    u32 b : 1;
    u32 r : 15;
} B_data_ov115_020e4220;
typedef struct {
    u8 pad[2140];
    B_data_ov115_020e4220 f;
} D_data_ov115_020e4220;
extern D_data_ov115_020e4220 data_ov115_020e4220;

void func_ov115_020dd9d4(void) {
    VBlankIntrWaitInGame();
    func_ov115_020dd9d0();
    *(u16 *) 0x04000304           = (u16) ((data_ov115_020e4220.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov115_020e4220.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov115_020e4220.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov115_020e4220.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov115_020e4220.f.b << 24);
    func_ov115_020dd844();
    func_ov115_020dd7e4();
    func_ov115_020e0970();
    func_ov115_020e08e4();
}
