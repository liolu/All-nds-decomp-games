#include "m2c.h"

typedef struct SoundTable {
    s32 unk_0;
    u8 archive[0x110];
    s32 unk_114;
    s32 unk_118;
    s32 music;
    s32 voice;
    u8 pad_124[0xD8];
    u8 unk_1FC;
    u8 unk_1FD;
    u8 unk_1FE;
    u8 unk_1FF;
} SoundTable;

void func_01ff9880();
u32 func_020d25b0(const char *text);
void func_02084604();
extern char *data_020f6c7c[4];
extern char *data_020f6cb4[18];
extern char data_020f6dc4[];
extern char data_020f6de0[];
extern u8 data_02101a58[];

void func_0205ae60(SoundTable *self) {
    s32 i;
    s32 unused;
    char *name;

    self->unk_114 = 0;
    self->unk_118 = 0;
    func_01ff9880(self->archive, data_020f6dc4, data_020f6de0);
    for (i = 0; i < 18; i++) {
        name = data_020f6cb4[i];

        if (func_020d25b0(name) != 0) {
            func_02084604(data_02101a58, 7, (s16) (i + 300), name, 0, self->archive, 0);
        }
    }
    for (i = 0; i < 4; i++) {
        name = data_020f6c7c[i];

        if (func_020d25b0(name) != 0) {
            func_02084604(data_02101a58, 7, (s16) (i + 400), name, 0, self->archive, 0);
        }
    }
    self->music   = -1;
    self->voice   = -1;
    self->unk_1FC = 0;
    self->unk_1FD = 0;
    self->unk_1FE = 0;
    self->unk_1FF = 0;
}
