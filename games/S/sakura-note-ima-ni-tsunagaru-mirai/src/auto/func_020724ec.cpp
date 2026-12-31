/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u16 held;
    u16 trigger;
    u16 repeat;
} Pad;

typedef struct {
    u8 pad[3];
    u8 sound;
    u8 rest[0x14];
} Entry;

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
    virtual void m9(s32 a);
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void m14(s32 a);
    virtual void m15(s32 a, s32 b);
    virtual void m16(s32 a);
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
    virtual void m34(s32 a);
    virtual void m35(s32 a);
    u8 pad0[0x60 - 4];
    s32 cursor;
    s32 next;
    s32 index;
    u8 pad1[0x70 - 0x6C];
    s32 flags;
    u8 pad2[0xA4 - 0x74];
    s32 speed;
    u8 pad3[0xB0 - 0xA8];
    s32 cancel;
    u8 pad4[0xB8 - 0xB4];
    s32 fade;
    u8 pad5[0x2F0 - 0xBC];
    Entry *entries;
    u8 pad6[0x380 - 0x2F4];
    u32 state;
    u8 pad7[0x4E4 - 0x384];
    s32 unk4E4;
};

extern "C" {
void func_02074e94(...);
void func_02074434(...);
s32 func_020736f0(...);
void func_02075028(...);
void func_02075880(...);
void func_020740cc(...);
s32 func_02071640(...);
void func_0207247c(...);
void func_02031348(...);
s32 func_02031400(...);
void func_02073ca8(...);
void func_02075f24(...);
void func_02075a34(...);
void func_02071900(...);
void func_02030c10(...);
s32 func_020744ac(...);
extern Pad data_020af544;

void func_020724ec(Menu *menu) {
    switch (menu->state) {
    case 0:
        menu->m15(0, menu->cursor);
        return;
    case 7:
        func_02074e94(menu);
        return;
    case 1:
        if (menu->next == -1) {
            menu->state = 2;
            return;
        }
        menu->cursor = menu->next;
        func_02074434(menu, 2, 0, 0xF, 8);
        menu->state = 3;
        return;
    case 2: {
        s32 prev = menu->cursor;
        s32 r = func_020736f0(menu);

        if (r >= 0) {
            menu->cursor = r;
            menu->state = 3;
        } else if (data_020af544.trigger & 0x80) {
            func_02075028(menu, 1);
            if (menu->flags & 2) {
                func_02075880(menu, 2, 0, 1);
            }
            func_020740cc(menu, 0, 0xC);
            menu->m35(1);
        } else if (data_020af544.repeat & 0x20) {
            menu->cursor = func_02071640(menu, -1);
            func_0207247c(menu, 0);
            menu->state = 3;
        } else if (data_020af544.repeat & 0x10) {
            menu->cursor = func_02071640(menu, 1);
            func_0207247c(menu, 1);
            menu->state = 3;
        } else if (data_020af544.trigger & menu->cancel) {
            menu->m35(3);
        }
        if (menu->state != 3) {
            return;
        }
        if (prev == menu->cursor) {
            menu->state = 2;
            return;
        }
        func_020740cc(menu, 0, menu->speed);
        func_02031348(8, -0x10);
        return;
    }
    case 3:
        if (func_02031400() != 0) {
            return;
        }
        menu->unk4E4 = -1;
        menu->m34(0);
        func_02073ca8(menu);
        menu->m9(menu->cursor);
        menu->m14(menu->cursor);
        menu->m16(menu->cursor);
        func_02075f24(menu);
        func_02075a34(menu, 0);
        func_02075028(menu, 0);
        func_02071900(menu, menu->entries[menu->index].sound, 1);
        if (menu->fade == 1) {
            func_02031348(8, 0);
        }
        menu->state = 4;
        return;
    case 4:
        if (func_02031400() != 0) {
            return;
        }
        func_02030c10(0, 0xF, 0x10, 0x10);
        menu->state = 2;
        return;
    case 5:
        if (func_020744ac(menu) != 0) {
            return;
        }
        menu->m35(1);
        return;
    case 6:
        return;
    }
}
}
