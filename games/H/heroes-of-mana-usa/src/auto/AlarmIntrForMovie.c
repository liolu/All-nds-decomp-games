/* compiler: 2.0/sp1p5 -profile */
typedef unsigned int u32;
typedef unsigned char u8;

extern u8 *sMovieWork;

void AlarmIntrForMovie(void) {
    u8 *p = sMovieWork;
    *(u32 *) (p + 0x104) |= 0x4;
}
