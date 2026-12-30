/* compiler: 2.0/sp1p5 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct {
    u16 x;
    u16 y;
    u8 w;
    u8 h;
    u8 kind : 1;
    u8 mask : 7;
    u8 id;
} HitRect;
extern HitRect data_ov116_020e584c[];
int Result_HitTestButtons(int px, int py, int start, int end, int kind, int mask) {
    int i;
    int y2;
    int x2;
    int y;
    int x;
    for (i = start; i < end; i++) {
        x  = data_ov116_020e584c[i].x;
        x2 = x + data_ov116_020e584c[i].w;
        y  = data_ov116_020e584c[i].y;
        y2 = y + data_ov116_020e584c[i].h;
        if (kind == data_ov116_020e584c[i].kind && (mask & data_ov116_020e584c[i].mask) && px > x && px < x2 && py > y &&
            py < y2) {
            return data_ov116_020e584c[i].id;
        }
    }
    return -1;
}
