/* compiler: 2.0/sp1p5 -profile */
extern void MessageRectChange(short *, int);
void Routine_MessageRect(short x, short y, short width, short height) {
    short rect[4];
    rect[0] = x;
    rect[1] = y;
    rect[2] = width;
    rect[3] = height;
    MessageRectChange(rect, 0);
}
