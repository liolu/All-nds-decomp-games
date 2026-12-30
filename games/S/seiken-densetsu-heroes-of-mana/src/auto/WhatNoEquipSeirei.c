/* compiler: 2.0/sp1p5 -profile */
extern int Units_FindByTagId(int);
typedef struct {
    char pad[0x24];
    char *tab;
} T;
extern T *data_02038538;
typedef struct {
    int a;
    int b;
    unsigned f : 4;
} U;
int WhatNoEquipSeirei(int a) {
    int i = Units_FindByTagId(a);
    int r = -1;
    if (i == -1) {
        return -1;
    }
    {
        unsigned v = ((U *) (data_02038538->tab + i * 0x34))->f;
        if (v != 0) {
            r = v - 1;
        }
    }
    return r;
}
