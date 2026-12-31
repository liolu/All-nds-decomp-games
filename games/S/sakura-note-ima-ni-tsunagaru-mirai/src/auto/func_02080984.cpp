/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Menu {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();

    virtual void Close(s32 result);
    u8 pad4[0x64];
    s32 slot;
    u8 pad6c[0x380 - 0x6C];
    s32 state;
    s32 unk_384;
    u8 pad388[0x41C - 0x388];
    s32 mode;
    u8 slots[3][0x9A0];
    u8 pad2100[0x2110 - 0x2100];
    s32 unk_2110;
    u8 pad2114[0x215C - 0x2114];
    s32 unk_215C;
    s32 unk_2160;
    s32 unk_2164;
};

typedef struct {
    u8 pad0[0x50];
    s32 unk_50;
    u8 pad54[4];
    s32 unk_58;
} Sel;

extern "C" {
void func_02034c70(void *, s32, s32, s32);
void func_02041e7c(void *, s32);
void func_020424f0(void *, s32, void *, s32);
void func_0207f0b8(Menu *, s32);
s32 func_0207f130(Menu *, s32);
void func_0207f360(Menu *, s32);
void func_0207f700(Menu *, s32);
s32 func_0207f8dc(Menu *);
void func_0207fd00(Menu *, s32);
void func_0207ff70(Menu *, s32);
void func_0208053c(Menu *);
s32 func_02080e84(Menu *);
extern u8 data_021ba59c[];
extern u8 data_021c0648[];
extern Sel data_021c28d8;

static inline void UpdateSave(Menu *self) {
    s32 i;

        switch (self->state) {
        case 0:
            func_02034c70(data_021ba59c, 0, 0x35D, 1);
            break;
        case 7:
            func_02034c70(data_021ba59c, 0, 0x35E, 1);
            break;
        case 1:
            self->unk_215C = 0;
            func_0207ff70(self, self->slot);
            self->unk_384 = 1;
            self->state = 2;
            break;
        case 2:
            if (func_02080e84(self) != 1) {
                break;
            }
            if (self->unk_2164 == 1) {
                self->state = 4;
                break;
            }
            self->unk_2110 = 0;
            func_020424f0(data_021c0648, 0, self->slots[self->slot], 0);
            data_021c28d8.unk_58 = self->slot;
            self->state = 3;
            break;
        case 3:
            self->state = 5;
            break;
        case 4:
            func_0208053c(self);
            self->Close(1);
            break;
        case 5:
            if (func_0207f130(self, self->slot) == 0) {
                data_021c28d8.unk_50 = 1;
            } else {
                data_021c28d8.unk_50 = 0;
                func_02041e7c(data_021c0648, self->slot);
            }
            data_021c28d8.unk_58 = self->slot;
            func_0208053c(self);
            self->Close(8);
            break;
        case 6:
            break;
        }
}

static inline void UpdateLoad(Menu *self) {
    s32 i;

        switch (self->state) {
        case 0:
            func_02034c70(data_021ba59c, 0, 0x35D, 1);
            break;
        case 7:
            func_02034c70(data_021ba59c, 0, 0x35E, 1);
            break;
        case 1:
            self->unk_215C = 0;
            func_0207fd00(self, self->slot);
            self->unk_384 = 1;
            self->state = 2;
            break;
        case 2:
            if (func_02080e84(self) != 1) {
                break;
            }
            if (self->unk_2164 == 1) {
                self->state = 4;
                break;
            }
            data_021c28d8.unk_50 = 1;
            data_021c28d8.unk_58 = self->slot;
            self->unk_2110 = 0;
            self->state = 3;
            break;
        case 3:
            if (func_0207f8dc(self) != 1) {
                break;
            }
            func_0207f360(self, -1);
            func_0207f700(self, -1);
            for (i = 0; i < 3; i++) {
                func_0207f0b8(self, i);
            }
            switch (self->mode) {
            case 2:
            case 3:
            case 4:
            case 5:
                func_0208053c(self);
                self->Close(8);
                return;
            case 0:
            case 1:
                break;
            }
            self->state = 5;
            break;
        case 4:
            func_0208053c(self);
            self->Close(1);
            break;
        case 5:
            func_0208053c(self);
            self->Close(1);
            break;
        case 6:
            break;
        }
}

void func_02080984(Menu *self) {
    if (self->slot == 3) {
        if (self->state != 0 && self->state != 7) {
            self->Close(3);
        }
        return;
    }
    if (self->mode == 0) {
        UpdateSave(self);
    } else {
        UpdateLoad(self);
    }
}
}
