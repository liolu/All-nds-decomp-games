/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0204339c from https://github.com/tylzars/bakubrawlers libs/cri/src/cri_adx_ctrl.c (license: none) */
#include "m2c.h"

typedef struct Io {
    struct IoVt *vt;
} Io;

struct IoVt {
    int v[9];
    int (*f24)(Io *, int);
};

typedef struct {
    s8 used;       /* 0x00 */
    s8 state;      /* 0x01 */
    s8 unk_02;     /* 0x02 */
    s8 unk_03;     /* 0x03 */
    int stream;    /* 0x04 */
    int unk_08[3]; /* 0x08 */
    Io *io;        /* 0x14 */
    int unk_18[21];
    s8 loop;       /* 0x6C */
    int unk_70[20];
    int unk_C0;    /* 0xC0 */
} Player;

extern const char data_0209a040[];
void func_0203a84c(const char *message);
int func_0203bd8c(int stream);
int func_0203be50(int stream);
int func_0203be7c(int stream);

/* loop flag; when it is cleared, unk_C0 becomes the start of the current pass, in whole 2048 byte sectors */
void func_0203da78(Player *self, s8 loop) {
    int played;
    int pos;
    int start;
    int length;

    if (self == NULL) {
        func_0203a84c(data_0209a040);
        return;
    }
    if (self->io == NULL) {
        played = 0;
    } else {
        played = self->io->vt->f24(self->io, 1);
    }
    if (self->unk_02 != 4 && self->loop == 1 && loop == 0) {
        pos    = played + func_0203bd8c(self->stream);
        start  = (func_0203be50(self->stream) + 0x7FF) / 2048;
        length = ((func_0203be7c(self->stream) + 0x7FF) / 2048) * 2048 - start * 2048;
        if (length <= 0) {
            self->unk_C0 = 0;
        } else {
            self->unk_C0 = length * ((pos - start * 2048) / length) + start * 2048;
        }
    }
    self->loop = loop;
}
