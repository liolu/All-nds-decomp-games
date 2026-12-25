/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Elem {
    void *obj;
    void *aux;
} Elem;

void func_02002d78(s32 *m);
void func_02077420(void *aux);

void func_020642f4(void *arg0) {
    s32 m[12];
    void *obj;
    Elem *arr;
    s32 cnt;
    s32 i;

    m[0]  = *(s32 *) ((u8 *) arg0 + 0xC);
    m[1]  = *(s32 *) ((u8 *) arg0 + 0x1C);
    m[2]  = *(s32 *) ((u8 *) arg0 + 0x2C);
    m[3]  = *(s32 *) ((u8 *) arg0 + 0x10);
    m[4]  = *(s32 *) ((u8 *) arg0 + 0x20);
    m[5]  = *(s32 *) ((u8 *) arg0 + 0x30);
    m[6]  = *(s32 *) ((u8 *) arg0 + 0x14);
    m[7]  = *(s32 *) ((u8 *) arg0 + 0x24);
    m[8]  = *(s32 *) ((u8 *) arg0 + 0x34);
    m[9]  = *(s32 *) ((u8 *) arg0 + 0x18);
    m[10] = *(s32 *) ((u8 *) arg0 + 0x28);
    m[11] = *(s32 *) ((u8 *) arg0 + 0x38);
    func_02002d78(m);
    cnt = *(u16 *) ((u8 *) arg0 + 0x8);
    arr = *(Elem **) ((u8 *) arg0 + 0x4);
    for (i = 0; i < cnt; i++) {
        if (arr->aux != 0) {
            func_02077420(arr->aux);
        }
        obj = arr->obj;
        arr++;
        (*(void (**)(void *))(*(s32 *) obj + 8))(obj);
    }
}
