/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 arg;
    u8 sound;
    u8 count;
    u8 unk_03;
} SoundRef;

typedef struct {
    u8 unk_00[0x9B];
    SoundRef refs[8];
} Sounds;

void func_0206784c(int sound, int arg, int time);

static inline int Sounds_Release(Sounds *self, int sound, int arg) {
    int result = 0;
    int i;

    for (i = 0; i < 8; i++) {
        if (self->refs[i].count != 0 && arg == self->refs[i].arg && sound == self->refs[i].sound) {
            self->refs[i].count--;
            result = self->refs[i].count;
            break;
        }
    }
    return result;
}

void func_ov002_020ea948(Sounds *self, int sound, int arg, int time) {
    if (Sounds_Release(self, sound, arg) != 0) {
        return;
    }
    func_0206784c(sound, arg, time);
}
