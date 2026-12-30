#include "m2c.h"

typedef struct {
    u8 unk_00[0x2EC];
    u8 fade[0x38];
    s16 loadState;
    u8 unk_326[0x15E];
    u8 archive[0x114];
} Self;

void func_020833ec();
void func_0209a0c8();
void func_020a63a0();
s32 func_020a63e8();
extern u8 data_020eb050[];
extern u8 data_020fea78[];

s32 func_0201475c(Self *self, s32 kind, s32 index, const char *path) {
    switch (self->loadState) {
        case 0:
            func_020833ec(data_020fea78, kind, index, path, 0, self->archive);
            func_020a63a0(self->fade, kind, index, 1);
            self->loadState++;
        /* fallthrough */
        case 1:
            if (func_020a63e8(self->fade) != 0) {
                self->loadState = 0;
                func_0209a0c8(data_020eb050);
                return 1;
            }
            break;
    }
    return 0;
}
