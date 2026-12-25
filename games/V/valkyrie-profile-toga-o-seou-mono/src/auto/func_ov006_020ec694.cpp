/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Task {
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
    virtual s32 v();
};

extern "C" {
typedef struct {
    s32 *unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    u8 unk_14;
    s32 unk_18;
    u16 unk_1C;
    u16 unk_1E;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    u16 unk_2C;
    s32 unk_30;
    s32 unk_34;
    u8 unk_38;
    u8 unk_39;
} Save;

typedef struct {
    u32 unk_00;
    u8 *unk_04;
    void *unk_08;
} Packer;

typedef struct {
    u8 unk_00[8];
} Bytes8;

typedef struct {
    u8 unk_00[24];
} Bytes24;

typedef struct {
    u8 unk_00[25];
} Bytes25;

typedef struct {
    u8 unk_00[0x25];
    u8 unk_25;
    u8 unk_26[6];
} Slot;

typedef struct {
    u8 unk_00[0x28];
    Bytes8 *unk_28;
    Bytes24 *unk_2C;
    void *unk_30;
    Bytes25 *unk_34;
    void *unk_38;
    Slot *unk_3C;
    u8 unk_40[8];
    Save *unk_48;
    Packer *unk_4C;
} SaveMenu;

void func_020101b4(void *dst, int value, u32 size);
void *func_0204e330(u32 size);
void *func_0204e3a0(u32 size);
void func_0204e410(void *ptr);
void func_0204e454(void *ptr);
void func_0204ffe4(void *list, void *task);
void func_ov006_020ec3dc(Save *save, int arg1, int arg2);
void func_ov006_020ec8c8(SaveMenu *menu);
extern s32 data_0209f7fc[];
extern s32 data_0209f938[];
extern s32 data_ov006_020efc78[];
extern void *data_020b8260;

static inline void TaskInit(Save *save) {
    save->unk_00 = data_0209f7fc;
    save->unk_04 = 0;
    save->unk_08 = 0;
    save->unk_00 = data_0209f938;
    save->unk_0C = 0;
    save->unk_14 = 0;
    save->unk_10 = ((Task *) save)->v();
}

static inline Save *NewSave(void) {
    Save *save = (Save *) func_0204e330(0x3C);

    if (save != NULL) {
        TaskInit(save);
        save->unk_00 = data_ov006_020efc78;
        save->unk_18 = 0;
        save->unk_1C = 0;
        save->unk_1E = 0;
        save->unk_20 = 0;
        save->unk_24 = 0;
        save->unk_28 = 0;
        save->unk_2C = 0;
        save->unk_30 = -3;
        save->unk_34 = 0;
        save->unk_38 = 0;
        save->unk_39 = 0;
    }
    return save;
}

static inline Packer *NewPacker(void) {
    Packer *packer = (Packer *) func_0204e330(0xC);

    if (packer != NULL) {
        packer->unk_00 = 0;
        packer->unk_04 = 0;
        packer->unk_08 = NULL;
    }
    return packer;
}

static inline void ResetPacker(Packer *packer) {
    if (packer->unk_04 != NULL) {
        func_0204e454(packer->unk_04);
        packer->unk_04 = 0;
    }
    if (packer->unk_08 != NULL) {
        func_0204e410(packer->unk_08);
        packer->unk_08 = NULL;
    }
    packer->unk_00 = 0;
    packer->unk_08 = func_0204e330(0x10);
}

void func_ov006_020ec694(SaveMenu *menu) {
    u8 i;

    func_ov006_020ec8c8(menu);
    menu->unk_4C = NewPacker();
    ResetPacker(menu->unk_4C);
    menu->unk_48 = NewSave();
    func_ov006_020ec3dc(menu->unk_48, 1, 1);
    func_0204ffe4(data_020b8260, menu->unk_48);
    menu->unk_28 = (Bytes8 *) func_0204e3a0(8);
    __builtin__clear(menu->unk_28, 8);
    menu->unk_2C = (Bytes24 *) func_0204e3a0(24);
    __builtin__clear(menu->unk_2C, 24);
    menu->unk_30 = func_0204e3a0(0x47E6);
    func_020101b4(menu->unk_30, 0, 0x47E6);
    menu->unk_34 = (Bytes25 *) func_0204e3a0(25);
    __builtin__clear(menu->unk_34, 25);
    menu->unk_3C = (Slot *) func_0204e3a0(4 * sizeof(Slot));
    func_020101b4(menu->unk_3C, 0, 4 * sizeof(Slot));
    for (i = 0; i < 4; i++) {
        menu->unk_3C[i].unk_25 = i;
    }
    menu->unk_38 = func_0204e3a0(0x47E6);
    func_020101b4(menu->unk_38, 0, 0x47E6);
}
}
