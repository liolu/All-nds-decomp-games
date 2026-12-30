/* compiler: 1.2/sp2p3 */
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
extern u32 calc_checksum_do(s32 a, s32 b, s32 c);
extern void invert_checksum(u16 a);
void calc_checksum(s32 a, s32 b) {
    invert_checksum(calc_checksum_do(a, b, 0));
}
