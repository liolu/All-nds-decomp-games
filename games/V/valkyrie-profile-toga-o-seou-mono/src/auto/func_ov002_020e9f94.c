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

void func_02067800(int sound, int arg);

static inline int Sounds_AddRef(Sounds *self, int sound, int arg) {
    int i;
    int result = 0;

    for (i = 0; i < 8; i++) {
        if (self->refs[i].count != 0 && arg == self->refs[i].arg && sound == self->refs[i].sound) {
            self->refs[i].count++;
            result = self->refs[i].count;
            break;
        }
    }
    return result;
}

static inline void Sounds_Start(Sounds *self, int sound, int arg) {
    int i;

    for (i = 0; i < 8; i++) {
        if (self->refs[i].count == 0) {
            self->refs[i].arg   = arg;
            self->refs[i].sound = sound;
            self->refs[i].count = 1;
            func_02067800(sound, arg);
            return;
        }
    }
}

void func_ov002_020e9f94(Sounds *self, int sound, int arg) {
    if (arg == 0 && sound == 6) {
        if (Sounds_AddRef(self, sound, arg) != 0) {
            return;
        }
        Sounds_Start(self, sound, arg);
        return;
    }
    func_02067800(sound, arg);
}
