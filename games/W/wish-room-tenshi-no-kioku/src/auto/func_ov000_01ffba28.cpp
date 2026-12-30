#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 normal;
    s32 distance;
} Plane;

typedef struct {
    s32 id;
    s32 unk_4;
    s32 indexOffset;
    u32 indexCount;
} Face;

typedef struct {
    char name[0x10];
    s32 vertexCount;
    s32 faceCount;
    s32 vertexOffset;
    s32 faceOffset;
} Mesh;

typedef struct {
    Vec3 min;
    Vec3 max;
    Vec3 center;
    Plane **planes;
    s32 id;
    s16 visible;
} Node;

typedef struct {
    u32 meshCount;
    s32 unk_4;
    s32 meshOffset;
    s32 unk_C;
} Header;

typedef struct {
    u8 *data;
    u8 *file;
    Header *header;
    void *unk_C;
    Mesh *meshes;
    Node *nodes;
    s16 *order;
} Model;

extern "C" {
void func_01ff8000(void);
s32 func_01ff82dc(Plane *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Vec3 *);
void func_0209a170(Vec3 *, Vec3 *, Vec3 *);
void func_020bd5e8(Vec3 *, Vec3 *, Vec3 *);
char *func_020d0710(char *, char *);
void func_ov000_01ffb5a4(s32 *, s32 *);
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

extern "C" s32 func_ov000_01ffba28(Model *self, Vec3 *start, Vec3 *end, Vec3 *out, char *name, s32 type, s32 skip) {
    s16 count;
    Mesh *mesh;
    s32 nearest;
    bool found;
    s32 result;
    s32 passed;
    s16 i;
    u32 faceCount;
    Face *face;
    Plane **planes;
    u32 j;
    s32 id;
    u32 triangles;
    u32 k;
    s32 x;
    s32 y;
    s32 z;

    if (self->data == NULL) {
        return -1;
    }
    count    = self->header->meshCount;
    Vec3 max = *start;
    Vec3 min = *end;
    if (max.x < min.x) {
        func_ov000_01ffb5a4(&max.x, &min.x);
    }
    if (max.y < min.y) {
        func_ov000_01ffb5a4(&max.y, &min.y);
    }
    if (max.z < min.z) {
        func_ov000_01ffb5a4(&max.z, &min.z);
    }
    found  = false;
    result = 0;
    passed = 0;
    for (i = 0; i < count; i++) {
        s32 slot = self->order[i];

        if (slot >= 0) {
            s32 vertexOffset;
            Node *node;

            mesh = &self->meshes[slot];
            node = &self->nodes[slot];

            if (node->id == type && node->visible != 0) {
                s32 vertexCount = mesh->vertexCount;
                vertexOffset    = mesh->vertexOffset;

                if (vertexCount != 0 &&
                    (self->nodes == NULL || (node->min.x <= max.x && node->min.y <= max.y && node->min.z <= max.z &&
                                             node->max.x >= min.x && node->max.y >= min.y && node->max.z >= min.z))) {
                    Vec3 *vertices;

                    if (passed != skip) {
                        passed++;
                        continue;
                    }
                    planes    = node->planes;
                    vertices  = (Vec3 *) (self->data + vertexOffset);
                    faceCount = mesh->faceCount;
                    face      = (Face *) (self->data + mesh->faceOffset);
                    for (j = 0; j < faceCount; j++, face++, planes++) {
                        s16 *index;
                        Plane *plane;

                        id        = face->id;
                        triangles = face->indexCount / 3;
                        index     = (s16 *) (self->data + face->indexOffset);
                        plane     = *planes;
                        for (k = 0; k < triangles; k++, plane++) {
                            Vec3 *a = &vertices[index[0]];
                            Vec3 *b = &vertices[index[1]];
                            Vec3 *c = &vertices[index[2]];
                            Vec3 hit;

                            index += 3;
                            if (func_01ff82dc(plane, a, b, c, start, end, &hit, 0) != 0) {
                                Vec3 delta;
                                s32 distance;
                                bool closer;

                                func_020bd5e8(&hit, start, &delta);
                                distance = FxMul(delta.x, delta.x) + FxMul(delta.y, delta.y) + FxMul(delta.z, delta.z);
                                closer   = false;
                                if (!found) {
                                    if (name != NULL) {
                                        func_020d0710(name, mesh->name);
                                    }
                                    found   = true;
                                    nearest = distance;
                                    x       = hit.x;
                                    y       = hit.y;
                                    z       = hit.z;
                                    result  = id;
                                    closer  = true;
                                } else if (distance < nearest) {
                                    if (name != NULL) {
                                        func_020d0710(name, mesh->name);
                                    }
                                    nearest = distance;
                                    x       = hit.x;
                                    y       = hit.y;
                                    z       = hit.z;
                                    result  = id;
                                    closer  = true;
                                }
                                if (closer) {
                                    func_0209a170(a, b, c);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (!found) {
        return -1;
    }
    out->x = x;
    out->y = y;
    out->z = z;
    return result;
}
