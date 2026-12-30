#include "m2c.h"

typedef struct SaveHeader {
    s32 magic;
    u8 pad_4[0x1C];
} SaveHeader;

typedef struct SaveManager {
    s32 unk_0;
    s32 slots[3];
    s32 results[6];
    SaveHeader headers[6];
    u32 offsets[6];
    u8 *buffer;
    u8 state;
    u8 index;
    u32 step;
    u8 pad_10C[4];
    u8 *dirty;
    s16 count;
    u8 language;
    u16 retry;
} SaveManager;

s32 func_02066f18(SaveManager *self, s32 slot);
void func_02004f08(void *);
void *func_02004ec8(u32);
s32 func_020671a8(SaveManager *self, void *head);
void func_02067114(SaveManager *self, void *head);
void func_02067ed8(SaveManager *self, void *data, void *crc, s32 count);
void func_020c3750(void *, void *, u32);
s32 func_02066d44(SaveManager *self, u32 offset, void *out, u32 size);
s32 func_02066dc0(SaveManager *self, u32 offset, void *data, u32 size);
void func_020c3654(s32, void *, u32);
s32 func_020ce330(void *, void *, u32);
void func_020c38a4(void *, void *, u32);
s32 func_020cad4c(void);
s32 func_02066ee8(SaveManager *self);
s32 func_02066ef4(SaveManager *self);

s32 func_020678fc(SaveManager *self, s32 slot, s32 save) {
    u8 page[0x100];
    u16 *crc;
    u16 *saved;
    int i;
    s16 j;

    if (func_02066f18(self, slot) == 0) {
        return 1;
    }
    switch (self->state) {
        case 0:
            self->retry = 0;
            self->step  = 0;
            if (self->buffer != NULL) {
                func_02004f08(self->buffer);
            }
            self->buffer = func_02004ec8(0x15400);
            if (self->buffer == NULL) {
                self->state = 2;
                break;
            }
            if (save != 0) {
                self->results[slot] = func_020671a8(self, self->buffer);
                func_020c3750(self->buffer, self->buffer + 0xAA00, 0xAA00);
                if (self->results[slot] != 0) {
                    self->state = 2;
                    break;
                }
            } else {
                func_02067114(self, self->buffer);
                func_02067ed8(self, self->buffer, self->buffer + 0x7E00, 0x7E);
                func_020c3750(self->buffer, self->buffer + 0xAA00, 0xAA00);
            }
            if (self->slots[slot] & 1) {
                self->slots[slot]--;
            }
            self->step = 0;
            crc        = (u16 *) (self->buffer + 0x7E00);
            saved      = func_02004ec8(0xFE);
            if (saved == NULL) {
                self->state = 2;
                break;
            }
            if (func_02066d44(self, self->offsets[self->slots[slot]] + 0x7E00, saved, 0xFC) == 0) {
                func_02004f08(saved);
                self->state = 2;
                break;
            }
            if (self->dirty == NULL) {
                self->dirty = func_02004ec8(0x154);
            }
            if (self->dirty == NULL) {
                func_02004f08(saved);
                self->state = 2;
                break;
            }
            func_020c3654(0, self->dirty, 0x154);
            for (i = 0; i < 0x7F; i++) {
                if (crc[i] != saved[i]) {
                    self->dirty[i] = 1;
                    continue;
                }
                if (func_02066d44(self, self->offsets[self->slots[slot]] + (u32) i * 0x100, page, 0x100) != 0) {
                    if (func_020ce330(self->buffer + (u32) i * 0x100, page, 0x100) != 0) {
                        self->dirty[i] = 1;
                    }
                } else {
                    func_02004f08(saved);
                    self->state = 2;
                    return 0;
                }
            }
            func_020c38a4(self->dirty, self->dirty + 0xAA, 0xAA);
            self->count = 0;
            for (j = 0; j < 0xAA; j++) {
                if (self->dirty[j] != 0) {
                    self->count++;
                }
            }
            self->count *= 2;
            func_02004f08(saved);
            self->state++;
        case 1:
            if (self->step >= 0xA9 && self->retry < 0x10) {
                self->retry++;
                break;
            }
            while (self->dirty[self->step] == 0 && self->step < 0x154) {
                self->step++;
            }
            if (self->step >= 0x154) {
                self->state++;
                break;
            }
            func_02066dc0(self, self->offsets[self->slots[slot]] + self->step * 0x100, self->buffer + self->step * 0x100,
                          0x100);
            if (func_020cad4c() == 0) {
                self->results[slot] = func_02066ee8(self);
                func_02066ef4(self);
                self->state++;
                break;
            }
            func_02066ef4(self);
            self->step++;
            if (self->step * 0x100 < 0x15400) {
                break;
            }
            self->state++;
        case 2:
            if (self->buffer != NULL) {
                func_02004f08(self->buffer);
            }
            self->buffer = NULL;
            if (self->dirty != NULL) {
                func_02004f08(self->dirty);
            }
            self->dirty = NULL;
            self->state = 0;
            self->count = 0;
            return 1;
    }
    return 0;
}
