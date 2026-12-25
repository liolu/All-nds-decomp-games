/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_04[0x1C];
    u8 unk_20[0x30];
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5C;
    s32 unk_60;
    s16 unk_64;
    s16 unk_66;
    s16 unk_68;
    u8 unk_6A;
} Emitter;

typedef struct {
    u8 unk_00[0xD8];
    Emitter *emitter;
    u8 unk_DC[8];
    u8 unk_E4;
} Owner;

typedef void (*Callback)(void);

int func_0205fe5c(Emitter *emitter, int a, int b, int c, int d, int e);
int func_0205fed8(Emitter *emitter, int a);
int func_0205ff00(Emitter *emitter, Callback a, Callback b, Callback c, Callback d);
int func_0205ff7c(Emitter *emitter, int a, int b, Callback c, Callback d);
int func_0205ffd4(Emitter *emitter, int a);
int func_02060004(Emitter *emitter, int a, int b);
void *func_0204e330(int size);
void func_0206009c(void);
void func_020600e0(void);
void func_02060104(void);
void func_02060114(void);
void func_0206013c(void);
void func_02060178(void);
extern int data_020a0b44[];
extern u8 *data_020b8bbc;
extern u8 *data_020b8bc0;

void func_02060f24(Owner *owner) {
    Emitter *emitter;
    Emitter *cur;

    emitter = func_0204e330(0x6C);
    if (emitter != NULL) {
        emitter->vtable = data_020a0b44;
        emitter->unk_50 = 0;
        emitter->unk_54 = 0;
        emitter->unk_58 = 0;
        emitter->unk_5C = 0;
        emitter->unk_60 = 0;
        emitter->unk_64 = 0;
        emitter->unk_66 = 0;
        emitter->unk_68 = 0;
        emitter->unk_6A = (emitter->unk_6A & ~1) | 1;
    }
    owner->emitter = emitter;
    func_0205fe5c(owner->emitter, 1, 1, 0x40, 8, 0x40);
    cur = owner->emitter;
    func_0205fed8(cur, 1);
    func_0205ff00(cur, func_02060104, func_02060114, func_0206013c, func_02060178);
    func_0205ff7c(cur, 0, 2, func_0206009c, func_020600e0);
    func_0205ffd4(cur, 0);
    func_02060004(cur, 0, 0);
    data_020b8bc0 = owner->emitter->unk_04;
    data_020b8bbc = owner->emitter->unk_20;
    owner->unk_E4 = 4;
}
