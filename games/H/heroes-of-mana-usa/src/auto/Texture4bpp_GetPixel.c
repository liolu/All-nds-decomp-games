typedef unsigned char u8;
typedef int s32;
extern u8 *Texture4bpp_CalcPixelAddr(s32 a, s32 b);
s32 Texture4bpp_GetPixel(s32 a, s32 idx) {
    return (*Texture4bpp_CalcPixelAddr(a, idx) >> ((idx % 2) * 4)) & 0xF;
}
