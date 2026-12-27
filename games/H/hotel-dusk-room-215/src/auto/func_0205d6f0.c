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
s32 func_02008ab0();
s32 func_0209c124();
char *func_020b4f34();
void func_020d0218();
extern char data_020f4aa4[];
extern u8 data_020fd818[];
extern u8 data_02100998[];
extern u8 data_02100ae4[];
extern u16 data_0211018c;

s32 func_0205d6f0(Loader *self) {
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

                func_020d0218(name, data_020f4aa4, func_0209c124(data_0211018c));
                {
                    u8 *const archive = data_02100ae4;

                    index  = func_01ff9930(archive, name);
                    offset = func_01ff99ac(archive, index);
                    size   = func_01ff99f0(archive, index);
                }
                if (size != 0 && index >= 0) {
                    self->request = func_02008ab0(data_020fd818, func_020b4f34(data_02100998), self, 1, offset, size, 0);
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
