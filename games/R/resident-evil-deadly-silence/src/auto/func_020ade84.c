/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xe];
    u16 unk_0e;
} Obj;

typedef struct {
    s32 unk_00;
    void *resource;
    s32 unk_08;
    u8 *model;
    u8 unk_10[0x10];
    u8 object[1];
} Attachment;

typedef struct {
    s32 unk_00;
    void *file;
} Resource;

typedef struct {
    u8 unk_00[0x53C];
    u8 *unk_53c;
    s8 unk_540;
    u8 unk_541;
} Work;

typedef struct {
    u8 unk_00[0xF4D];
    u8 unk_f4d;
    u8 unk_f4e[0x17E];
    Attachment *attachment;
} Game;

extern Game data_02143cc0;
extern Work data_02147cc0;
extern u8 *data_02122064[];

void func_0207729c(void **);
Resource *func_020772e4(u8);
u8 *func_020f8798(void *);
void func_020f4658(void *, void *);
void func_020add78(Attachment *, s32);

void func_020ade84(void) {
    Attachment **attachment = &data_02143cc0.attachment;
    Obj *set;
    u8 index;

    if (*attachment != 0) {
        if ((*attachment)->resource != 0) {
            func_0207729c(&(*attachment)->resource);
        }
        switch (data_02147cc0.unk_541) {
            case 1:
                index = 1;
                break;
            case 0x4D:
                index = 0xC;
                break;
            default:
                index = *data_02147cc0.unk_53c;
                break;
        }
        (*attachment)->resource = func_020772e4(data_02122064[data_02143cc0.unk_f4d][index]);
        set                     = (Obj *) (func_020f8798(((Resource *) (*attachment)->resource)->file));
        (*attachment)->model    = (u8 *) set + *(s32 *) ((u8 *) set + set->unk_0e + 0xC);
        func_020f4658((*attachment)->object, (*attachment)->model);
        func_020add78(*attachment, 0);
    }
}
