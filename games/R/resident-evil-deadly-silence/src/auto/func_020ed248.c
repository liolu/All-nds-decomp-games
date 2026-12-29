/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct Chunk {
    u8 *data;
    s32 len;
} Chunk;

typedef struct Sj Sj;

typedef struct SjVtbl {
    void (*f0)(Sj *self);
    void (*f4)(Sj *self);
    void (*f8)(Sj *self);
    void (*destroy)(Sj *self);
    void (*f10)(Sj *self);
    void (*f14)(Sj *self);
    void (*getChunk)(Sj *self, s32 id, s32 size, Chunk *ck);
    void (*ungetChunk)(Sj *self, s32 id, Chunk *ck);
    void (*putChunk)(Sj *self, s32 id, Chunk *ck);
    s32 (*getNumData)(Sj *self, s32 id);
} SjVtbl;

struct Sj {
    SjVtbl *vtbl;
};

typedef struct File {
    void *handle;
} File;

typedef struct Queue {
    char names[32][128];
    s32 write;
    s32 read;
} Queue;

typedef struct Player {
    s32 f0[5];
    Queue queue;
    u8 pad[0x42024 - 0x101C];
    File file;
    Sj *sj;
} Player;

s32 func_020f25ec(File *file);
char *func_020f2718(Queue *q);
s32 func_02112528(const char *a, const char *b);
void func_020f263c(File *file, const char *name);
void func_020f262c(File *file);
void func_020f26d4(Queue *q);

void func_020ed248(Player *self) {
    Chunk ck;
    char *name;

    if (func_020f25ec(&self->file) == 2) {
        return;
    }
    name = func_020f2718(&self->queue);
    if (name == 0) {
        return;
    }
    if (func_02112528(name, data_021368ac) == 0) {
        self->sj->vtbl->getChunk(self->sj, 0, 4, &ck);
        ck.data[0] = 0x14;
        ck.data[1] = 0x14;
        ck.data[2] = 0x14;
        ck.data[3] = 0x14;
        self->sj->vtbl->putChunk(self->sj, 1, &ck);
    } else {
        func_020f263c(&self->file, name);
        func_020f262c(&self->file);
    }
    func_020f26d4(&self->queue);
}
