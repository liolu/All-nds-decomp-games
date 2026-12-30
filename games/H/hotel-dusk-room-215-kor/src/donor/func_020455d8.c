/* compiler: 2.0/sp2p2  */
/* func_02065210 from advance-wars-days-of-ruin/src/auto/func_02065210.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;

void func_02004f08(void *);
void func_02004f38(void *);
void func_0200e9d0(void *);
void func_02045534(void *);
void func_0204be3c(void *);
void func_020dbf54(void *, s32, s32, void (*)(void *));

typedef struct {
    u8 pad_000[0x2C8];
    u8 unk_2C8[0x100];
    u8 unk_3C8[0xC0];
    void *unk_488;
    u8 pad_48C[8];
    s32 unk_494;
    u8 pad_498[0x14];
    u8 unk_4AC[4];
} Obj;

static inline void Release(Obj *self) {
    self->unk_488 = 0;
    self->unk_494 = 0;
}

Obj *func_020455d8(Obj *self) {
    func_0204be3c(self->unk_4AC);
    func_02004f38(self->unk_488);
    Release(self);
    Release(self);
    func_020dbf54(self->unk_3C8, 0x10, 0xC, func_02045534);
    func_020dbf54(self->unk_2C8, 0x10, 0x10, func_0200e9d0);
    func_02004f08(self);
    return self;
}
