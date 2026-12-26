/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 id;
    u8 kind;
    u8 order;
    u8 equipped;
} Entry;

typedef struct {
    u8 order;
    u8 unk_01;
    u8 isKind;
    u8 unk_03;
} Info;

typedef struct {
    u8 unk_000[0x190];
    s32 state[0x38];
} Global;

typedef struct {
    u8 unk_00[0xCC];
    Entry *entries;
    u16 size;
    u16 count;
    u8 unk_D4[8];
    u8 kind;
} List;

extern void *data_020b8a98;
extern Global data_020bcc00;
extern Info data_020a1d8c[];

void func_0207fecc(List *self, int a, int b, int c, int d, int e, int f);
void *func_0204e558(void *heap, int size);
void func_02080220(List *self, int a, int b, int count);

static inline void Copy(Entry *a, const Entry *b) {
    a->id       = b->id;
    a->kind     = b->kind;
    a->order    = b->order;
    a->equipped = b->equipped;
}
static inline void Sort(Entry *entries, int count) {
    int n;
    int i2;
    Entry *cur;
    Entry *prev;
    int last;
    int limit;
    limit = count - 2;
    last  = count - 1;
    for (i2 = 0; i2 <= limit; i2++) {
        for (n = last; n >= i2 + 1; n--) {
            cur  = &entries[n];
            prev = cur - 1;
            if (cur->order > prev->order) {
                u32 tmp = *(u32 *) cur;
                Copy(cur, prev);
                Copy(prev, (Entry *) &tmp);
            }
        }
    }
}
void func_ov003_020c7db4(List *self, u8 kind, int x, int y) {
    const Global *global;
    int num;
    const Info *info;
    Entry *out;
    int i;
    self->kind = kind;
    func_0207fecc(self, 0, 3, 0x20, 6, 2, 1);
    self->size    = 0x38;
    self->entries = func_0204e558(data_020b8a98, self->size * 4);
    out           = self->entries;
    num           = 0;
    for (global = &data_020bcc00, info = data_020a1d8c, i = 0; i < 0x38; i++, info++) {
        int state = global->state[i];
        if (state != 0) {
            int equipped  = state == 1 ? 1 : 0;
            int kind      = info->isKind != 0 ? 2 : 0;
            out->id       = i + 1;
            out->kind     = kind;
            out->order    = info->order;
            out->equipped = equipped;
            out++;
            num++;
        }
    }
    self->count = num;
    Sort(self->entries, self->count);
    func_02080220(self, x, y, self->count);
}
