/* compiler: 1.2/sp3 -thumb */
typedef unsigned int u32;
typedef unsigned char u8;
void func_ov123_020a9f20(u32 *dst, u8 *src, u32 n) {
    u32 i;
    for (i = 0; i < n; i += 4) {
        *dst++ = (src[i + 3] << 24) | ((src[i + 2] << 16) | (src[i] | (src[i + 1] << 8)));
    }
}
