/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x6];
    s16 h6;
    u8 unk_08[0x13];
    u8 b1B;
    u8 unk_1c[0x76];
    u8 b92;
    u8 unk_93[0xE3];
    s16 h176;
    s16 h178;
    u8 unk_17a[0xDFA];
    s32 wF74;
    u8 unk_f78[0x4];
    s32 wF7C;
} Ent;
extern Ent *data_027e000c;
typedef struct {
    u8 unk_00[0xF44];
    void *pF44;
    u8 unk_f48[0x2C];
    s32 wF74;
    s32 wF78;
    s32 wF7C;
    u8 unk_f80[0x54];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
    u8 bFD8;
    u8 bFD9;
    u8 bFDA;
    u8 unk_fdb[0xB];
    u8 bFE6;
} Game;
extern Game data_02143cc0;
typedef struct {
    Ent *w0;
    u8 unk_04[2];
    s16 h6;
    s16 h8;
    s16 hA;
    s16 hC;
    u16 uE;
    s16 h10;
    u8 b12;
    u8 b13;
    u8 b14;
    s8 c15;
    u8 b16;
    u8 b17;
    u8 b18;
    u8 b19;
    u8 b1A;
    u8 b1B;
    u8 b1C;
    u8 b1D;
    u8 b1E;
    u8 b1F;
} Boss;
extern Boss *data_02137338;
extern s32 data_027e0024;
extern void (*data_0211c6dc[])(void);
s32 func_020d9650(void);
void func_02074ad4(s16, s16, s16 *, s16 *);

void func_0202f750(void) {
    data_027e0024 = func_020d9650();
    if (data_02137338->h6 == 0) {
        if ((data_027e0024 >> 1) == 0) {
            data_02137338->h6 &= 0xFFFE;
            data_02137338->h6 |= data_027e0024 & 1;
        }
        if (data_02137338->h6 != 0) {
            data_02137338->b1B = 0x3C;
        }
    }
    func_02074ad4(data_02143cc0.wF74, data_02143cc0.wF7C, &data_027e000c->h176, &data_027e000c->h178);
    data_0211c6dc[data_027e000c->b92]();
}
