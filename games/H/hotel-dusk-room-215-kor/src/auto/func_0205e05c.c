#include "m2c.h"

typedef struct Loader {
    u8 pad_0[0x114];
    s16 state;
    s16 step;
    s32 request;
    s32 loaded;
} Loader;

s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_02008a88();
s32 func_0209dbd0();
char *func_020b66d8();
void func_020d066c();
extern char data_020f4da4[];
extern u8 data_020fdc58[];
extern u8 data_02100ddc[];
extern u8 data_02100f28[];
extern u16 data_021105f8;

s32 func_0205e05c(Loader *self) {
    s32 result = 0;

    switch (self->state) {
        case 0:
            self->step = 0;
            result     = 1;
            break;
        case 1:
            if (self->step == 0) {
                char name[256];
                s32 index;
                s32 offset;
                s32 size;

                func_020d066c(name, data_020f4da4, func_0209dbd0(data_021105f8));
                {
                    u8 *const archive = data_02100f28;

                    index  = func_01ff9930(archive, name);
                    offset = func_01ff99ac(archive, index);
                    size   = func_01ff99f0(archive, index);
                }
                if (size != 0 && index >= 0) {
                    self->request = func_02008a88(data_020fdc58, func_020b66d8(data_02100ddc), self, 1, offset, size, 0);
                    self->step    = 1;
                } else {
                    self->step   = 0;
                    self->state  = 0;
                    self->loaded = 0;
                }
            } else if (self->step == 1) {
                if (self->loaded != 0) {
                    self->state = 0;
                }
            }
            break;
    }
    return result;
}
