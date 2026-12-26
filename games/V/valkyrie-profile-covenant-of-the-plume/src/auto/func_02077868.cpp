/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02077868 */
#include "m2c.h"

extern "C" {
void *func_0204e330(u32 size);
s32 func_0200a7f4(void *info, s32 target, u32 id);
s32 func_0200ac84(void *info);
s32 func_0200a60c(s32 dma);
s32 func_0200a97c(void *info);
void func_0200aaa0(void *info);
extern void *data_020a90a8[];
extern u8 OVERLAY_0_ID[];

struct OverlayInfo {
    u32 id;
    void *ramAddress;
    u32 rest[9];
};

struct Slot {
    OverlayInfo info;
    u8 used;

    int Load(s32 target, u32 id) {
        return func_0200a7f4(&info, target, id) != 0;
    }
    int Unload() {
        return func_0200ac84(&info) != 0;
    }
    int Start() {
        func_0200a60c(-1);
        if (func_0200a97c(&info) == 0) {
            return 0;
        }
        func_0200aaa0(&info);
        func_0200a60c(2);
        return 1;
    }
};

struct OverlayManager {
    void *vtable;
    Slot slots[4];
    u8 loaded;

    Slot *FindFree() {
        for (int i = 0; i < 4; i++) {
            if (!slots[i].used) {
                return &slots[i];
            }
        }
        return 0;
    }
    Slot *FindSameAddress(Slot *other) {
        for (int i = 0; i < 4; i++) {
            if (slots[i].used && slots[i].info.ramAddress == other->info.ramAddress) {
                return &slots[i];
            }
        }
        return 0;
    }
    Slot *Find(u32 id) {
        for (int i = 0; i < 4; i++) {
            if (slots[i].used && id == slots[i].info.id) {
                return &slots[i];
            }
        }
        return 0;
    }
    int Unload(u32 id) {
        Slot *slot = Find(id);
        if (slot == 0) {
            return 0;
        }
        if (!slot->Unload()) {
            return 0;
        }
        slot->used = 0;
        return 1;
    }
    int Load(u32 id) {
        Slot *slot = FindFree();
        if (slot == 0) {
            return 0;
        }
        if (!slot->Load(0, id)) {
            return 0;
        }
        Slot *old = FindSameAddress(slot);
        if (old != 0) {
            if (!Unload(old->info.id)) {
                return 0;
            }
        }
        if (!slot->Start()) {
            return 0;
        }
        slot->used = 1;
        return 1;
    }
    void SetLoaded(u8 v) {
        loaded = v;
    }
    OverlayManager() {
        vtable = data_020a90a8;
        for (int i = 0; i < 4; i++) {
            slots[i].used = 0;
        }
        SetLoaded(0);
        if (!loaded) {
            if (Load((u32) OVERLAY_0_ID)) {
                SetLoaded(1);
            }
        }
    }
    void *operator new(unsigned long size) {
        return func_0204e330(size);
    }
};

extern OverlayManager *data_020be0f0;

s32 func_02077868(void) {
    if (data_020be0f0 == 0) {
        data_020be0f0 = new OverlayManager;
        return 1;
    }
    return 0;
}
}
