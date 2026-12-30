#include "m2c.h"

typedef struct {
    u8 pad_00[0x70];
    s16 used;
    u8 pad_72[0xA];
} Slot;

typedef struct {
    Slot slots[56];
} Bank;

typedef struct {
    void *unk_0;
    void *unk_4;
    Bank banks[2];
    u8 pad_3648[0xE7C];
    s16 unk_44C4;
} Self;

extern const char data_020fc8f4[];
extern u8 data_02100ee8[];
void func_02004f2c(s32 heap);
void func_02004ff4(void *ptr);
s32 func_02008560(void *arg0);
void func_0209bc04(const char *format, ...);

s32 func_0208f2d0(Self *self) {
    s32 heap = func_02008560(data_02100ee8);
    s32 i;
    s32 j;

    func_02004f2c(0);
    func_0209bc04(data_020fc8f4, self->unk_0, self->unk_4);
    if (self->unk_0 != NULL) {
        func_02004ff4(self->unk_0);
        self->unk_0 = NULL;
    }
    if (self->unk_4 != NULL) {
        func_02004ff4(self->unk_4);
        self->unk_4 = NULL;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 56; j++) {
            self->banks[i].slots[j].used = 0;
        }
    }
    self->unk_44C4 = 0;
    func_02004f2c(heap);
    func_0209bc04(data_020fc8f4, self->unk_0, self->unk_4);
    return 1;
}
