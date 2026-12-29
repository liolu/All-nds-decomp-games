/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Fader {
    s32 f0[4];
} Fader;

typedef struct Player {
    u8 f0[0xE4];
    Fader fader;
    u8 ff4[0x18];
    s32 active : 1;
    s32 started : 1;
    s32 prepared : 1;
    s32 stopping : 1;
    s32 f110;
    s32 f114;
    u8 f118[0x38];
    s32 volume;
    s32 curVolume;
    u8 f158[0x14];
} Player;

extern Player data_02158224[4];
extern const s16 data_0212bd68[];
void func_020fd994(Player *p);
void func_020fd21c(Player *p);
void func_020fdba4(Fader *f);
s32 func_020fdbbc(Fader *f);
void func_020fd178(Player *p, s32 vol);
s32 func_020fdb8c(Fader *f);

void func_020fda74(void) {
    Player *p;
    s32 i;
    s32 vol;
    s32 fade;

    for (i = 0; i < 4; i++) {
        p = &data_02158224[i];
        if (!p->active) {
            continue;
        }
        if (p->f110 == 0) {
            func_020fd994(p);
            continue;
        }
        if (p->prepared && p->f114 != 0) {
            func_020fd21c(p);
            p->started  = 1;
            p->prepared = 0;
        }
        if (p->started) {
            func_020fdba4(&p->fader);
            fade = data_0212bd68[p->volume];
            vol  = data_0212bd68[func_020fdbbc(&p->fader) >> 8];
            vol  = vol + fade;
            if (vol != p->curVolume) {
                func_020fd178(p, vol);
                p->curVolume = vol;
            }
            if (p->stopping) {
                if (func_020fdb8c(&p->fader)) {
                    func_020fd994(p);
                }
            }
        }
    }
}
