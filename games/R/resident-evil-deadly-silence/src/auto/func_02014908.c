/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x7a2];
    u8 unk_7a2;
} Unk1;

typedef void (*Handler)(void *);

typedef struct {
    u8 unk_00[0x12];
    u8 active;
    u8 unk_13;
    u8 kind;
    u8 rest[0x58 - 0x15];
} Obj;

extern Handler data_0211be88[];

void func_02014908(void) {
    Obj *o;
    Obj *end;
    u8 n;

    n = ((Unk1 *) &data_0214bcc0)->unk_7a2;
    if (n == 0) {
        return;
    }
    o   = (Obj *) &data_021486e0;
    end = (Obj *) &data_021489a0;
    while (o < end) {
        if (o->active != 0) {
            data_0211be88[o->kind]((void *) o);
            n = (u8) (n - 1);
            if (n == 0) {
                return;
            }
        }
        o++;
    }
}
