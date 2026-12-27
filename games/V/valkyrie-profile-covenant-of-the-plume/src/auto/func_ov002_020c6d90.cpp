/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c6d90 */
#include "m2c.h"

typedef unsigned long size_t;

struct Loader;

extern "C" {
void *func_0204e330(size_t);
void func_ov002_020d8fa8(void *);
void func_ov002_020d9054(Loader *loader, s32 file);
void func_0204ffe4(void *list, void *obj);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}
void operator delete(void *) throw();

struct Loader {
    int unk_00[10];

    Loader() {
        func_ov002_020d8fa8(this);
    }
    ~Loader();
};

struct Slot {
    u16 index;
    u8 unk_02[0x7E];
};

struct Battle {
    /* 0x000 */ u8 unk_000[0x28];
    /* 0x028 */ void *files;
    /* 0x02C */ u8 unk_02C[0xB0];
    /* 0x0DC */ u8 (*groups)[4];
    /* 0x0E0 */ u8 unk_0E0[0x18D];
    /* 0x26D */ u8 count;
    /* 0x26E */ u8 unk_26E[0x26];
    /* 0x294 */ Slot slots[1];
};

extern "C" {
s32 func_ov002_020d9758(void *files, s32 id);
void func_ov002_020cd3a4(Battle *battle, s32 file, u8 id);
extern Battle *data_020bd660;
extern void *data_020b8260;

static inline void Show(int id) {
    Battle *const *battle = &data_020bd660;
    func_ov002_020cd3a4(*battle, func_ov002_020d9758((*battle)->files, id), id);
}

void func_ov002_020c6d90(Battle *self, s32 arg1) {
    for (int i = 0; i < self->count; i++) {
        int index = self->slots[i].index;
        for (int j = 0; j < 4; j++) {
            int id = self->groups[index][j];
            if (id != 0) {
                if (arg1 != 0) {
                    Show(id);
                } else {
                    Loader *loader = new Loader;
                    func_ov002_020d9054(loader, id);
                    func_0204ffe4(data_020b8260, loader);
                }
            }
        }
    }
}
}
