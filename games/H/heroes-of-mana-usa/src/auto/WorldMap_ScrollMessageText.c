/* compiler: 2.0/sp1p5 */
typedef struct Row {
    int w0;
    unsigned char *buf;
    unsigned int f0 : 5;
    unsigned int fa : 1;
    unsigned int fb : 1;
    unsigned int fc : 7;
    unsigned int fd : 1;
    unsigned int fe : 17;
    int x;
    int y;
    unsigned char pad[0x26];
    unsigned short cnt;
    unsigned char pad2[4];
} Row;
extern void MIi_CpuClear16(int, void *, int);
extern void MIi_CpuCopy16(void *, void *, int);
typedef struct PI {
    unsigned char *v;
    unsigned char pad[0x3C];
} PI;
typedef struct PN {
    int v;
    unsigned char pad[0x3C];
} PN;
typedef struct PH {
    unsigned short v;
    unsigned char pad[0x3E];
} PH;
extern Row data_ov111_020ec19c[];
extern PI data_ov111_020ec1a0[];
extern PN data_ov111_020ec1a8[];
extern PN data_ov111_020ec1ac[];
extern PH data_ov111_020ec1da[];

int WorldMap_ScrollMessageText(int idx) {
    Row *r2;
    int i;
    int off;
    int end;
    int x;
    Row *r = &data_ov111_020ec19c[idx];
    if (r->fa == 0) {
        return 1;
    }
    if (r->fd != 0) {
        end = 0x1D;
    } else {
        end = 0x1E;
    }
    off = i = 0;
    r2      = (Row *) ((unsigned char *) data_ov111_020ec19c + (idx << 6));
    do {
        MIi_CpuCopy16(r2->buf + ((r2->y + 1) << 6) + r2->x * 2 + off, r2->buf + (r2->y << 6) + r2->x * 2 + off,
                      (end - r2->x) * 2);
        i++;
        off += 0x40;
    } while (i < 5);
    MIi_CpuClear16(r->fb != 0 ? 0 : 0x600C,
                   data_ov111_020ec1a0[idx].v + 0x140 + data_ov111_020ec1a8[idx].v * 2 + (data_ov111_020ec1ac[idx].v << 6),
                   (end - data_ov111_020ec1a8[idx].v) * 2);
    data_ov111_020ec1da[idx].v--;
    if (data_ov111_020ec1da[idx].v != 0) {
        return 0;
    }
    r->fa = 0;
    return 1;
}
