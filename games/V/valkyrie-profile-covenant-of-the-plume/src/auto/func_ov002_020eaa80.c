/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02020e48();
s32 func_02021534(s32, s32);
void func_0205c370();
M2C_UNK func_020215a8();                         /* extern */
extern u16 data_020b8258;
extern u32 data_020bd638;

typedef struct {
    int unk_00[0x28E];
    u32 seed;
    u32 mul;
    u32 add;
} Game;
extern Game data_020bcc00;
static inline u16 Random_Next(u16 max) {
    u32 *const seed  = &data_020bd638;
    Game *const game = &data_020bcc00;
    *seed            = game->mul * *seed + game->add;
    if (max == 0) {
        return (u16) (*seed >> 16);
    }
    return (u16) (((*seed >> 16) * max) >> 16);
}
void func_ov002_020eaa80(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r3;
    u32 temp_r0_3;
    void *temp_r0;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, u8 *, 0x7A) != 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 0x24);
        if (temp_r0 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
                if (func_02020e48(M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32(**)(), 0x14)(temp_r0),
                                  (s32) M2C_FIELD(arg0, u16 *, 0x74)) == 0) {
                    return;
                }
                temp_r0_2 = M2C_FIELD(arg0, void **, 0x24);
                M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(), 0x10)(temp_r0_2, M2C_FIELD(arg0, u16 *, 0x74));
                if (M2C_FIELD(arg0, u16 *, 0x74) == 0) {
                    func_02021534(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 4), Random_Next(8));
                } else if (M2C_FIELD(arg0, u8 *, 0x7C) == 1) {
                    func_020215a8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 4));
                    func_02021534(M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 4), (s32) M2C_FIELD(arg0, u8 *, 0x7D));
                    M2C_FIELD(arg0, u8 *, 0x7C) = 0U;
                }
                temp_r3                      = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 4);
                M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(M2C_FIELD(temp_r3, void **, 0x1C), s32 *, 0xC);
                M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(temp_r3, s32 *, 0);
                M2C_FIELD(arg0, s16 *, 0x76) = 0;
                M2C_FIELD(arg0, s32 *, 0x70) = 1;
                M2C_FIELD(arg0, u8 *, 0x78)  = 0U;
                return;
            }
            if (M2C_FIELD(arg0, u8 *, 0x79) != 0) {
                func_0205c370(temp_r0, data_020b8258 << 0xC);
                temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 4);
                if (M2C_FIELD(temp_r1, s32 *, 0xC) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x70) = 4;
                    return;
                }
                if (M2C_FIELD(temp_r1, u32 *, 0) == M2C_FIELD(arg0, u32 *, 0x64)) {
                    M2C_FIELD(arg0, s32 *, 0x70) = 2;
                    return;
                }
                M2C_FIELD(arg0, u32 *, 0x64) = M2C_FIELD(temp_r1, u32 *, 0);
                M2C_FIELD(arg0, s16 *, 0x76) = (s16) ((M2C_FIELD(arg0, u32 *, 0x64) - M2C_FIELD(arg0, u32 *, 0x60)) >> 3);
                M2C_FIELD(arg0, s32 *, 0x70) = 3;
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x70) = 5;
        }
    }
}
