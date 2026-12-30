#include "m2c.h"

typedef struct SaveHeader {
    s32 magic;
    u16 crc;
    u8 pad_6[2];
    s32 unk_8;
    s32 unk_C;
    s64 stamp;
    s32 size;
    u16 flags;
} SaveHeader;

typedef struct SaveManager {
    s32 unk_0;
    s32 slots[3];
    s32 results[6];
    SaveHeader headers[6];
    s32 offsets[6];
    SaveHeader *buffer;
    u8 state;
    u8 index;
    s32 step;
    u8 pad_10C[0xA];
    u8 language;
} SaveManager;

void *func_02004ed8();
void func_02004f18();
void func_02066690();
s32 func_020667b8();
s32 func_020667c4();
void func_020669e4();
s32 func_020cb874();

s32 func_020675b0(SaveManager *self) {
    switch (self->state) {
        case 0:
            if (self->buffer != NULL) {
                func_02004f18(self->buffer);
            }
            self->buffer = func_02004ed8(0xAA00);
            if (self->buffer == NULL) {
                self->state = 2;
                break;
            }
            func_020669e4(self, self->buffer);
            self->index = 0;
            self->step  = 0;
            self->state++;
        case 1:
            if (self->step == 0) {
                func_02066690(self, self->offsets[self->index], self->buffer, 0x100);
                if (func_020cb874() == 0) {
                    self->results[self->index] = func_020667b8(self);
                    func_020667c4(self);
                    self->state++;
                    break;
                }
                self->step = 0xA9;
                func_020667c4(self);
            }
            self->step++;
            if ((self->step << 8) == 0xAA00) {
                self->step = 0;
                self->index++;
            }
            if (self->index == 6) {
                self->state++;
            }
            break;
        case 2:
            if (self->buffer != NULL) {
                func_02004f18(self->buffer);
            }
            self->buffer = NULL;
            self->step   = 0;
            self->state  = 0;
            self->index  = 0;
            return 1;
    }
    return 0;
}
