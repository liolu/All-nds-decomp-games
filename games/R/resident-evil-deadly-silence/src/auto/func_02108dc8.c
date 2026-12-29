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
    volatile u32 flag;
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

s32 func_02108f84(File *file);

static inline void CutLink(File *file) {
    File *prev = file->link.prev;
    File *next = file->link.next;

    if (prev != 0) {
        prev->link.next = next;
    }
    if (next != 0) {
        next->link.prev = prev;
    }
}

static inline void Append(File *file, Link *list) {
    CutLink(file);
    while (list->next != 0) {
        list = &list->next->link;
    }
    list->next      = file;
    file->link.prev = (File *) list;
    file->link.next = 0;
}

static inline s32 IsSuspended(Archive *arc) {
    return arc->flag & 8 ? 1 : 0;
}

s32 func_02108dc8(File *file, s32 command) {
    Archive *arc = file->arc;
    u32 bit      = 1 << command;
    s32 state;

    file->command = command;
    file->result  = 2;
    file->flag |= 1;
    state = func_021054ac();
    if (arc->flag & 0x80) {
        func_0210800c(file, 3);
        func_021054c0(state);
        return 0;
    }
    if (bit & 0x1FC) {
        file->flag |= 4;
    }
    Append(file, &arc->list);
    if (!IsSuspended(arc) && !(arc->flag & 0x10)) {
        arc->flag |= 0x10;
        func_021054c0(state);
        if (arc->procMask & 0x200) {
            arc->proc(file, 9);
        }
        state = func_021054ac();
        file->flag |= 0x40;
        if (!IsSync(file)) {
            func_021054c0(state);
            func_02108fcc(file);
            return 1;
        }
        func_021054c0(state);
    } else {
        if (!IsSync(file)) {
            func_021054c0(state);
            return 1;
        }
        do {
            func_02103b00(file->queue);
        } while (!(file->flag & 0x40));
        func_021054c0(state);
    }
    return func_02108f84(file);
}
