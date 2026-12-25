/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Object Object;

typedef struct {
    u8 unk_00[0x1C];
    void (*destroy)(Object *self, int flags);
} ObjectVtable;

struct Object {
    ObjectVtable *vtable;
};

typedef struct {
    u8 unk_00[0x2C];
    Object *child;
} Task;

typedef struct {
    u8 unk_00[0x38];
    void *unk_38;
    u8 unk_3C[0xC];
    void *unk_48;
} Battle;

void func_0204f954(Object *object);
void func_0204f970(void *object, int arg1);
void func_ov008_020c62b0(void *arg0, int arg1);
void func_ov008_020d1f74(void *arg0, int arg1);
extern Battle *data_020bd660;

void func_ov008_020d0374(Task *self) {
    Battle *const *battle;

    if (self->child != NULL) {
        func_0204f954(self->child);
        self->child->vtable->destroy(self->child, 0);
        self->child = NULL;
    }
    battle = &data_020bd660;
    func_ov008_020c62b0((*battle)->unk_38, 0x22);
    func_ov008_020d1f74((*battle)->unk_48, 0x7D);
    func_0204f970(self, 0);
}
