#include "m2c.h"

typedef struct {
    u8 unk_00[0x2EC];
    u8 fade[0x38];
    s16 loadState;
    u8 unk_326[0x15E];
    u8 archive[0x114];
} Self;

void func_020847b0();
void func_0209bc04();
void func_020a7edc();
s32 func_020a7f24();
extern u8 data_020edbf0[];
extern u8 data_02101a58[];

s32 func_02014c48(Self *self, s32 kind, s32 index, const char *path) {
    switch (self->loadState) {
        case 0:
            func_020847b0(data_02101a58, kind, index, path, 0, self->archive);
            func_020a7edc(self->fade, kind, index, 1);
            self->loadState++;
        /* fallthrough */
        case 1:
            if (func_020a7f24(self->fade) != 0) {
                self->loadState = 0;
                func_0209bc04(data_020edbf0);
                return 1;
            }
            break;
    }
    return 0;
}
