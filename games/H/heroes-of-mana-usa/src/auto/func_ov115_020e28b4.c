#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK func_ov115_020e26c4();                      /* extern */
M2C_UNK func_ov115_020e2724();                      /* extern */
M2C_UNK func_ov115_020e28b0();                      /* extern */
M2C_UNK func_ov115_020e57c4();                      /* extern */
M2C_UNK func_ov115_020e5850();                      /* extern */
typedef struct {
    u32 a : 16;
    u32 b : 1;
    u32 r : 15;
} B_data_ov115_020e9140;
typedef struct {
    u8 pad[2140];
    B_data_ov115_020e9140 f;
} D_data_ov115_020e9140;
extern D_data_ov115_020e9140 data_ov115_020e9140;

void func_ov115_020e28b4(void) {
    VBlankIntrWaitInGame();
    func_ov115_020e28b0();
    *(u16 *) 0x04000304           = (u16) ((data_ov115_020e9140.f.b << 15) | (*(u16 *) 0x04000304 & ~0x8000));
    *(u32 *) (0x04000304 - 0x2EC) = 0x01FF0000 & (data_ov115_020e9140.f.b << 24);
    *(u32 *) (0x04000304 - 0x2E8) = 0x01FF0000 & (data_ov115_020e9140.f.b << 24);
    *(u32 *) 0x04001018           = 0x01FF0000 & (data_ov115_020e9140.f.b << 24);
    *(u32 *) 0x0400101C           = 0x01FF0000 & (data_ov115_020e9140.f.b << 24);
    func_ov115_020e2724();
    func_ov115_020e26c4();
    func_ov115_020e5850();
    func_ov115_020e57c4();
}
