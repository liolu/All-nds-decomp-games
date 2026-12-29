/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x28c];
    s16 unk_28c;
    s16 unk_28e;
    s16 unk_290;
    s16 unk_292;
    s16 unk_294;
    s16 unk_296;
    s16 unk_298;
    s16 unk_29a;
    s16 unk_29c;
} Obj;

void func_0208c0b8(Obj *arg0) {
    s16 temp_r0;

    temp_r0 = arg0->unk_29c;
    if (temp_r0 == 0) {
        return;
    }
    arg0->unk_29c = (s16) (temp_r0 - 1);
    if (arg0->unk_29c == 0) {
        arg0->unk_28c = (s16) arg0->unk_290;
        arg0->unk_28e = (s16) arg0->unk_292;
        return;
    }
    arg0->unk_28c = (s16) (arg0->unk_28c + arg0->unk_294);
    arg0->unk_28e = (s16) (arg0->unk_28e + arg0->unk_296);
    arg0->unk_294 = (s16) (arg0->unk_294 + arg0->unk_298);
    arg0->unk_296 = (s16) (arg0->unk_296 + arg0->unk_29a);
    arg0->unk_28c = (s16) (arg0->unk_28c & 0xFFF);
    arg0->unk_28e = (s16) (arg0->unk_28e & 0xFFF);
}
