/* compiler: 2.0/sp1p5 -profile */

typedef struct {
    int x;
    int unk_04;
    int unk_08;
    unsigned int flags;
    unsigned char unk_10[0x60];
    unsigned short comNo;
} Icon;

void changeMoveRightOneChar(Icon *icon) {
    unsigned short comNo = icon->comNo;

    if (comNo != 0xff30 && comNo >= 0xff08 && comNo <= 0xff32) {
        icon->x += 8;
        if (icon->x > 0xe0) {
            icon->flags &= ~1;
        }
    }
}
