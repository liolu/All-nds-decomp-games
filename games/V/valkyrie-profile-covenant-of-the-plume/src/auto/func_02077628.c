/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
    void *heap;
    u8 loaded;
    u8 size;
    u8 bank;
    u8 slot;
    u8 unk_0C[4];
    void *buffer;
    s32 bytes;
    u16 width;
    u16 height;
} Tex;

void func_0204e548(void *, void *);
void func_0204e454(void *);
void func_02002300(s32);

s32 func_02077628(Tex *self, s32 size, s32 bank, s32 slot, u8 vram) {
    self->loaded = 0;
    if (self->buffer != 0) {
        if (self->heap != 0) {
            func_0204e548(self->heap, self->buffer);
        } else {
            func_0204e454(self->buffer);
        }
        self->buffer = 0;
    }
    self->size = size;
    switch (self->size) {
        case 0:
            self->width  = 0x80;
            self->height = 0x80;
            break;
        case 1:
            self->width  = 0x100;
            self->height = 0x40;
            break;
        case 2:
            self->width  = 0x100;
            self->height = 0x80;
            break;
        case 3:
            self->width  = 0x100;
            self->height = 0xC0;
            break;
        default:
            return 0;
    }
    self->bytes = self->width * self->height * 2;
    self->bank  = bank;
    self->slot  = slot;
    if (vram != 0) {
        switch (self->bank) {
            case 0:
                func_02002300(1);
                break;
            case 1:
                func_02002300(2);
                break;
            case 2:
                func_02002300(4);
                break;
            case 3:
                func_02002300(8);
                break;
            default:
                return 0;
        }
    }
    self->loaded = 1;
    return 1;
}
