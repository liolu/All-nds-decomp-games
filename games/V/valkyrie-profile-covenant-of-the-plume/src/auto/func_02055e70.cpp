/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

struct Texture {
    virtual int v00();
    virtual int v04();
    virtual int v08();
    virtual int v0C();
    virtual int v10();
    virtual int v14();
    virtual int v18();
    virtual int v1C(int arg);
};

/* chunk of a model file: unk_0C = byte size, the next chunk follows */
struct Chunk {
    u32 unk_00;
    u8 unk_04[8];
    int unk_0C;
    int unk_10;
    int unk_14;
    int unk_18;
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E[2];
    int unk_20;
    int unk_24;
    int unk_28;
    int unk_2C;
};

struct ModelData {
    u8 unk_00[0x20];
    u16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u16 unk_26;
    u8 unk_28[0x28];
    Chunk unk_50;

    int Count() const {
        return unk_20;
    }
};

struct Mesh {
    void *unk_00;
    int unk_04;
    int unk_08;
    int unk_0C;
    int unk_10;
    int unk_14;
    int unk_18;
    int unk_1C;
    int unk_20;
    int unk_24;
    int unk_28;
    int unk_2C;
    u8 unk_30;
    u8 unk_31;
    Chunk *unk_34;
    Chunk *unk_38;
    int unk_3C;
    int unk_40;
};

struct Model {
    int unk_00;
    int unk_04;
    ModelData *unk_08;
    Mesh **unk_0C;
    u8 unk_10_0 : 1;
    u8 unk_10_1 : 1;
    int unk_14;
};

extern "C" {
extern void *data_020b8bf0;
extern int data_020a100c;
extern int data_020a00ac;

void func_02056164(Model *self);
Texture *func_02064c68(void *mgr, void *name);
void func_02064dac(void *mgr, int key0, int key1);
int func_0205f704(void *self, int count);
void *func_0204e3a0(int size);
Mesh *func_0204e50c(int size, void *mem);
int func_020641a8(Mesh *self, int size, void *data);
void func_020642b0(Mesh *self, int arg);
void func_020642b8(Mesh *self, int x, int y, int z);
void func_0205fa0c(void *self, int i, int flag, void *data);
void func_0205fa28(void *self, void *arg);
int func_02055e70(Model *self, ModelData *data);
}

static inline Chunk *Next(Chunk *c) {
    return (Chunk *) ((u8 *) c + c->unk_0C);
}

static inline Mesh *NewMesh(void *mem) {
    Mesh *mesh = func_0204e50c(sizeof(Mesh), mem);
    if (mesh != NULL) {
        mesh->unk_00 = &data_020a100c;
        mesh->unk_04 = 0;
        mesh->unk_08 = 0;
        mesh->unk_0C = 0;
        mesh->unk_10 = 0;
        mesh->unk_14 = 0;
        mesh->unk_18 = 0;
        mesh->unk_1C = 0;
        mesh->unk_20 = 0x1000;
        mesh->unk_24 = 0;
        mesh->unk_28 = 0;
        mesh->unk_2C = 0;
        mesh->unk_30 = 0;
        mesh->unk_31 = 0;
        mesh->unk_00 = &data_020a00ac;
    }
    return mesh;
}

int func_02055e70(Model *self, ModelData *data) {
    Mesh *mem;
    int n;
    int skip;
    Chunk *meshes;
    int total;
    int count;
    Mesh **list;
    int i;
    int j;
    Chunk *chunk;

    func_02056164(self);
    count = data->unk_24;
    chunk = &data->unk_50;
    for (i = 0; i < count; i++, chunk = Next(chunk)) {
        Texture *tex = func_02064c68(data_020b8bf0, &chunk->unk_10);
        if (tex != NULL) {
            if (tex->v1C(0) != 0) {
                goto next;
            }
            goto release;
        }
        i--;
    release:
        for (Chunk *c = &data->unk_50; i >= 0; i--, c = Next(c)) {
            func_02064dac(data_020b8bf0, c->unk_20, c->unk_24);
        }
        return 0;
    next:;
    }
    skip = data->unk_26;
    for (j = 0; j < skip; j++, chunk = Next(chunk)) {
    }
    self->unk_10_1 = 1;
    self->unk_08   = data;

    total = data->unk_20;
    if (!func_0205f704(&self->unk_14, total)) {
        goto fail;
    }
    {
        list = (Mesh **) func_0204e3a0(total * (sizeof(Mesh) + sizeof(Mesh *)));
        if (list == NULL) {
            goto fail;
        }
        self->unk_0C = list;
        meshes       = Next(chunk);
        chunk        = meshes;

        mem = (Mesh *) (list + total);
        for (i = 0; i < data->Count(); i++, chunk = Next(chunk)) {
            Mesh *mesh      = NewMesh(mem);
            self->unk_0C[i] = mesh;
            mem++;
            self->unk_0C[i]->unk_34 = chunk;
        }
    }
    for (n = 0; n < data->Count(); n++) {
        Chunk *sub   = meshes + 1;
        Mesh *mesh   = self->unk_0C[n];
        mesh->unk_34 = meshes;
        if (sub->unk_00 == 0x67636D64) {
            mesh->unk_38 = sub;
            if (!func_020641a8(mesh, meshes->unk_10, (u8 *) sub + sub->unk_10)) {
                goto fail;
            }
        }
        if (mesh->unk_34->unk_1D == 0) {
            mesh->unk_1C = 0;
        } else if (mesh->unk_34->unk_1D == 5) {
            mesh->unk_1C = 2;
        } else if (mesh->unk_34->unk_1D == 1) {
            mesh->unk_1C = 1;
        }
        func_020642b0(mesh, mesh->unk_34->unk_20);
        func_020642b8(mesh, mesh->unk_34->unk_24, mesh->unk_34->unk_28, mesh->unk_34->unk_2C);
        func_0205fa0c(&self->unk_14, n, meshes->unk_1C, (u8 *) (meshes->unk_18 + (int) meshes));
        meshes = Next(meshes);
    }
    func_0205fa28(&self->unk_14, data->unk_28);
    self->unk_10_0 = 1;
    return 1;
fail:
    func_02056164(self);
    return 0;
}
