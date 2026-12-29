/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    u8 unk_00[0x9];
    u8 b9;
    u8 unk_0a[0x3A];
    s16 h44;
    u8 unk_46[0x4B];
    u8 b91;
    u8 b92;
    u8 b93;
    u8 unk_94[0x12];
    s16 hA6;
    u8 unk_a8[0xD6];
    s16 h17E;
    u8 unk_180[0x8];
    u16 u188;
    u8 unk_18a[0x6];
    s16 h190;
    u8 b192;
    u8 unk_193[0xE41];
    u8 bFD4;
    u8 bFD5;
    u8 bFD6;
    u8 bFD7;
    u8 unk_fd8[0x2];
    u8 bFDA;
} Ent;
extern Ent *data_027e000c;
extern u8 data_02144c34[];
void func_01ffd214(void *, s32);
s32 func_01ffd2c4(void *, s32);
void func_01ffd504(s32);
void func_020559cc(Ent *, s32);
typedef struct {
    u8 unk_00[0x10];
    s32 *frame;
} Model;
typedef struct {
    u8 unk_00[0xF44];
    Model *pF44;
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
    u8 bFDB;
    u8 bFDC;
    u8 unk_fdd[8];
    u8 bFE5;
    u8 bFE6;
    u8 bFE7;
} Game;
extern Game data_02143cc0;
void func_020adad0(s32);
s32 func_020adcf8(s32, s32);
void func_020abd88(s32);
void func_02032448(void);
s32 func_020ad804(void);
s32 func_020ad71c(s32, s16);
void func_020ad70c(s32);

void func_020327e8(void) {
    func_020559cc(data_027e000c, 3);
    data_027e000c->h44 += func_01ffd2c4(data_02144c34, 0x30);
    func_02032448();
    if (data_027e000c->h190 != 0) {
        if (func_020ad804() != 0 && data_027e000c->u188 < 0x5DC && func_01ffd2c4(data_02144c34, 0x100) == 0 &&
            (data_027e000c->h17E & 1)) {
            data_02143cc0.bFDA = 1;
            data_02143cc0.bFD6 = 0x64;
            func_020abd88(0);
            if (func_020ad71c(data_027e000c->b9, (data_027e000c->b192 + 1) * 4) != 0) {
                func_020ad70c(1);
                if (data_027e000c->b192 != 0) {
                    data_02143cc0.bFD4 = 3;
                    data_02143cc0.bFD5 = 0;
                    data_02143cc0.bFD6 = 0xC8;
                    data_02143cc0.bFD7 = 0;
                    func_020ad70c(-1);
                    return;
                }
            }
        }
        data_027e000c->hA6 = 0x64;
        data_027e000c->b91 = 1;
        data_027e000c->b92 = 1;
        data_027e000c->b93 = 0;
    }
}
