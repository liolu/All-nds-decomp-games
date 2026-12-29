/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct File File;
typedef struct Archive Archive;

typedef struct Link {
    File *prev;
    File *next;
} Link;

typedef u16 ThreadQueue;

typedef s32 (*ArchiveProc)(File *file, s32 command);

struct File {
    Link link;
    Archive *arc;
    u32 flag;
    s32 command;
    s32 result;
    ThreadQueue queue[2];
    u8 f1c[0x28];
};

struct Archive {
    u32 name;
    Archive *next;
    Archive *prev;
    ThreadQueue syncQueue;
    ThreadQueue suspendQueue;
    u32 flag;
    Link list;
    u8 f1c[0x2C];
    ArchiveProc proc;
    u32 procMask;
};

s32 func_021054ac(void);
void func_021054c0(s32 state);
void func_02103b00(ThreadQueue *queue);
void func_02103a8c(ThreadQueue *queue);
void func_0210800c(File *file, s32 result);
s32 func_02108fcc(File *file);

static inline s32 IsSync(File *file) {
    return file->flag & 4 ? 1 : 0;
}

extern s32 (*const data_0212c13c[])(File *file);

s32 func_02107e90(File *file, s32 command) {
    u32 ret;
    u32 bit      = 1 << command;
    Archive *arc = file->arc;

    if (IsSync(file)) {
        arc->flag |= 0x200;
    } else {
        arc->flag |= 0x100;
    }
    if (arc->procMask & bit) {
        ret = arc->proc(file, command);
        switch (ret) {
            case 0:
            case 1:
            case 4:
                file->result = ret;
                break;
            case 8:
                arc->procMask &= ~bit;
                ret = 7;
                break;
        }
    } else {
        ret = 7;
    }
    if (ret == 7) {
        ret = data_0212c13c[command](file);
    }
    if (ret == 6) {
        if (IsSync(file)) {
            s32 state = func_021054ac();

            while (arc->flag & 0x200) {
                func_02103b00(&arc->syncQueue);
            }
            ret = file->result;
            func_021054c0(state);
        }
    } else if (IsSync(file)) {
        arc->flag &= ~0x200;
        file->result = ret;
    } else {
        arc->flag &= ~0x100;
        func_0210800c(file, ret);
    }
    return ret;
}
