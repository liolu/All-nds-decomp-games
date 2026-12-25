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

/* Sends the indexed vertices to the geometry FIFO. */
void func_02063fbc(Mesh *mesh) {
    vu32 *fifo    = (vu32 *) 0x04000400;
    u32 *vertices = mesh->vertices;
    u16 *index    = mesh->indices;
    u32 stride;
    int i;
    int j;
    u32 *vertex;

    *fifo  = 0x40;
    *fifo  = mesh->mode;
    stride = mesh->stride / 4;
    for (i = mesh->count; i > 0; i--) {
        vertex = &vertices[*index * stride];
        for (j = stride; j > 0; j--) {
            *fifo = *vertex++;
        }
        index++;
    }
    *(vu32 *) 0x04000400 = 0x41;
}
