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

extern const char data_020f9e40[];
extern u8 data_020fde48[];
void func_02004e70(s32 heap);
void func_02004f38(void *ptr);
s32 func_020084a4(void *arg0);
void func_0209bb68(const char *format, ...);

s32 func_0208f324(Self *self) {
    s32 heap = func_020084a4(data_020fde48);
    s32 i;
    s32 j;

    func_02004e70(0);
    func_0209bb68(data_020f9e40, self->unk_0, self->unk_4);
    if (self->unk_0 != NULL) {
        func_02004f38(self->unk_0);
        self->unk_0 = NULL;
    }
    if (self->unk_4 != NULL) {
        func_02004f38(self->unk_4);
        self->unk_4 = NULL;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 56; j++) {
            self->banks[i].slots[j].used = 0;
        }
    }
    self->unk_44C4 = 0;
    func_02004e70(heap);
    func_0209bb68(data_020f9e40, self->unk_0, self->unk_4);
    return 1;
}
