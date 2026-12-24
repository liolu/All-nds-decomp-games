/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u32 vu32; /* volatile: hardware registers */

typedef struct {
    int unk_00;
    u32 *vertices;
    int unk_08;
    u32 stride;
    u16 *indices;
    int unk_14;
    int count;
    u32 mode;
} Mesh;

static inline void Fifo_Send(vu32 *fifo, const u32 *words) {
    *fifo = *words++;
    *fifo = *words++;
    *fifo = *words++;
    *fifo = *words;
}

static inline const u32 *Mesh_GetVertex(const u32 *vertices, u32 index, u32 stride) {
    return &vertices[index * stride];
}

/* Sends the indexed vertices (4 words each) to the geometry FIFO. */
void func_02064128(Mesh *mesh) {
    const u32 *vertices;
    u16 *index;
    u32 stride;
    int i;
    vu32 *fifo = (vu32 *) 0x04000400;

    vertices = mesh->vertices;
    index    = mesh->indices;
    *fifo    = 0x40;
    *fifo    = mesh->mode;
    stride   = mesh->stride / 4;
    for (i = mesh->count; i > 0; i--) {
        const u32 *vertex = Mesh_GetVertex(vertices, *index, stride);

        index++;
        Fifo_Send(fifo, vertex);
    }
    *(vu32 *) 0x04000400 = 0x41;
}
