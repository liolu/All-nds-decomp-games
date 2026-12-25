/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Texture Texture;

typedef struct Entry {
    const int *vtable;
} Entry;

typedef struct Model {
    const int *vtable;  // 0x00
    int unk_04;         // 0x04
    void *data;         // 0x08
    Texture **textures; // 0x0C
    u8 loaded : 1;      // 0x10
    Entry entry;        // 0x14
    u8 unk_18[0x34];
    u16 textureCount; // 0x4C
} Model;

extern const int data_020a081c[];
extern const int data_020a00c0[];
extern const int data_020a0088[];

void func_0204e410(void *memory);
void func_0204e454(void *memory);
void func_02056164(Model *self);
void func_0205fb2c(Entry *entry);
void func_02063e90(Texture *texture);

Model *func_0205caac(Model *self) {
    int count;
    int i;
    self->vtable = data_020a081c;
    count        = self->textureCount;
    if (self->textures != NULL) {
        for (i = 0; i < count; i++) {
            Texture *texture = self->textures[i];
            if (texture != NULL) {
                func_02063e90(texture);
                func_0204e410(texture);
            }
        }
        if (self->textures != NULL) {
            func_0204e454(self->textures);
            self->textures = NULL;
        }
    }
    func_0205fb2c(&self->entry);
    if (self->data != NULL) {
        func_0204e410(self->data);
        self->data = NULL;
    }
    self->loaded = 0;
    self->vtable = data_020a00c0;
    func_02056164(self);
    self->entry.vtable = data_020a0088;
    func_0205fb2c(&self->entry);
    func_0204e410(self);
    return self;
}
