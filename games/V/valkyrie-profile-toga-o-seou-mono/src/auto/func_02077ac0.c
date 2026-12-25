/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    int id;
    int address;
    u8 unk_08[0x24];
    u8 used;
} Overlay;

typedef struct {
    void *vtable;
    Overlay slots[4];
    u8 loaded;
} OverlayManager;

extern OverlayManager *data_020be0f0;
extern void *data_020a90a8[];
extern u8 OVERLAY_0_ID[]; /* linker symbol: its address is the overlay id */
void *func_0204e330(u32 size);
int func_0200a7f4(Overlay *overlay, int target, u32 id);
int func_0200a97c(Overlay *overlay);
void func_0200aaa0(Overlay *overlay);
int func_0200ac84(Overlay *overlay);
int func_0200a60c(int priority);

static inline Overlay *Manager_FindFree(OverlayManager *self) {
    int i;

    for (i = 0; i < 4; i++) {
        if (!self->slots[i].used) {
            return &self->slots[i];
        }
    }
    return NULL;
}

static inline int Overlay_Overlaps(const Overlay *a, const Overlay *b) {
    return a->address == b->address;
}

static inline Overlay *Manager_FindAddress(OverlayManager *self, Overlay *overlay) {
    int i;

    for (i = 0; i < 4; i++) {
        if (self->slots[i].used && Overlay_Overlaps(&self->slots[i], overlay)) {
            return &self->slots[i];
        }
    }
    return NULL;
}

static inline Overlay *Manager_FindId(OverlayManager *self, int id) {
    int i;

    for (i = 0; i < 4; i++) {
        if (self->slots[i].used && id == self->slots[i].id) {
            return &self->slots[i];
        }
    }
    return NULL;
}

static inline int Overlay_GetInfo(Overlay *overlay, u32 id) {
    return func_0200a7f4(overlay, 0, id) ? 1 : 0;
}

static inline int Overlay_Release(Overlay *overlay) {
    return func_0200ac84(overlay) ? 1 : 0;
}

static inline int Overlay_Unload(Overlay *overlay) {
    if (Overlay_Release(overlay)) {
        overlay->used = 0;
        return 1;
    }
    return 0;
}

static inline int Manager_Unload(OverlayManager *self, int id) {
    Overlay *overlay = Manager_FindId(self, id);

    if (overlay == NULL) {
        return 0;
    }
    return Overlay_Unload(overlay);
}

static inline int Overlay_Start(Overlay *overlay) {
    func_0200a60c(-1);
    if (!func_0200a97c(overlay)) {
        return 0;
    }
    func_0200aaa0(overlay);
    func_0200a60c(2);
    return 1;
}

static inline int Overlay_Load(Overlay *overlay) {
    if (!Overlay_Start(overlay)) {
        return 0;
    }
    overlay->used = 1;
    return 1;
}

static inline int Manager_Load(OverlayManager *self, u32 id) {
    Overlay *overlay = Manager_FindFree(self);
    Overlay *other;

    if (overlay == NULL) {
        return 0;
    }
    if (!Overlay_GetInfo(overlay, id)) {
        return 0;
    }
    other = Manager_FindAddress(self, overlay);
    if (other != NULL) {
        if (!Manager_Unload(self, other->id)) {
            return 0;
        }
    }
    return Overlay_Load(overlay);
}

static inline int Manager_LoadFirst(OverlayManager *self) {
    if (self->loaded) {
        return 0;
    }
    if (!Manager_Load(self, (u32) OVERLAY_0_ID)) {
        return 0;
    }
    self->loaded = 1;
    return 1;
}

/* Loads the first overlay, once. */
int func_02077ac0(OverlayManager *self) {
    return Manager_LoadFirst(self);
}
