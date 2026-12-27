#include "m2c.h"

typedef struct {
    u8 unk_00[0x2EC];
    u8 fade[0x38];
    s16 loadState;
    u8 unk_326[0x15E];
    u8 archive[0x114];
} Self;

void func_02082f9c();
void func_0209a0c0();
void func_020a6398();
s32 func_020a63e0();
extern u8 data_020eae40[];
extern u8 data_020fe578[];

s32 func_0201477c(Self *self, s32 kind, s32 index, const char *path) {
    switch (self->loadState) {
        case 0:
            func_02082f9c(data_020fe578, kind, index, path, 0, self->archive);
            func_020a6398(self->fade, kind, index, 1);
            self->loadState++;
        /* fallthrough */
        case 1:
            if (func_020a63e0(self->fade) != 0) {
                self->loadState = 0;
                func_0209a0c0(data_020eae40);
                return 1;
            }
            break;
    }
    return 0;
}
