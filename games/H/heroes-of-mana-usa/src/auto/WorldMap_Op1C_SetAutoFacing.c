typedef struct {
    unsigned char pad[0x50e];
    unsigned short a : 2;
    unsigned short f : 1;
    unsigned short r : 13;
    unsigned char p2[0x510 - 0x510];
} E;
typedef struct {
    unsigned char pad[0x28];
    unsigned char *buf;
    unsigned char p2[0x500 - 0x2c];
    unsigned short p3[6];
    unsigned short pos;
} G;
typedef struct {
    int pad;
    unsigned char *base;
} T;
extern T data_ov111_020f13a0;
extern G *data_ov111_020f1bb8;
extern int WorldMap_ReadScriptU16(int);
void WorldMap_Op1C_SetAutoFacing(void) {
    int n = WorldMap_ReadScriptU16(2);
    E *e  = (E *) (data_ov111_020f13a0.base + n * 0x510);
    G *g  = data_ov111_020f1bb8;
    e->f  = g->buf[g->pos + 1];
    data_ov111_020f1bb8->pos += 4;
}
