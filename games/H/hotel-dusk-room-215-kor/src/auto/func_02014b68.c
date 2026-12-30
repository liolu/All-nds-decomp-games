#include "m2c.h"

typedef struct {
    u8 unk_00[0x2EC];
    u8 fade[0x38];
    s16 loadState;
    u8 unk_326[0x15E];
    u8 archive[0x114];
} Self;

void func_02083cbc();
void func_0209bb68();
void func_020a768c();
s32 func_020a76d4();
extern u8 data_020ec4bc[];
extern u8 data_020fe9bc[];

s32 func_02014b68(Self *self, s32 kind, s32 index, const char *path) {
    switch (self->loadState) {
        case 0:
            func_02083cbc(data_020fe9bc, kind, index, path, 0, self->archive);
            func_020a768c(self->fade, kind, index, 1);
            self->loadState++;
        /* fallthrough */
        case 1:
            if (func_020a76d4(self->fade) != 0) {
                self->loadState = 0;
                func_0209bb68(data_020ec4bc);
                return 1;
            }
            break;
    }
    return 0;
}
