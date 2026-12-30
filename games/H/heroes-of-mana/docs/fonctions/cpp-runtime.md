# Bibliothèque C et C++

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

La bibliothèque standard de Metrowerks (`printf`, `strlen`, `qsort`, calcul flottant logiciel `_dadd`, `_fmul`...) et le soutien du C++ (exceptions, `new`, `delete`, conteneurs). Elle n'a rien de propre au jeu.

### Pour un mod

Rien à accrocher. Utiles à connaître quand on lit le code : `MSL_OperatorDelete` (`0x0202f45c`) libère un objet, `_ZN...` est le nom codé d'une méthode C++, `_dadd`/`_dmul`/`_ddiv` sont des opérations sur des `double`.

## Toutes les fonctions

701 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [ov004](#ov004), [ov110](#ov110), [ov123](#ov123).

### main

Module principal, 282 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `asm void BitUnPack(void)` | `0x0200026c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void HuffUnCompReadByCallback(void)` | `0x020002dc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void SoftReset(void)` | `0x02000344` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void GetCRC16(void)` | `0x02000638` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void Entry(void)` | `0x02000800` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void AutoloadCallback(void)` | `0x02000a68` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void init_cp15(void)` | `0x02000a6c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void main(void)` | `0x02000c3c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void BeginSleep(void)` | `0x02003b88` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SetPlayerPriority(SeqPlayer *seqPlayer, s8 priority)` | `0x02003d54` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void PlayerHeapDisposeCallback(PlayerHeap *playerHeap)` | `0x02003db4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ShutdownPlayer(SeqPlayer *seqPlayer)` | `0x02003e04` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ForceStopSeq(NNSSndSeqPlayer *seqPlayer)` | `0x02003f04` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void InsertPrioList(SeqPlayer *player)` | `0x02003f3c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void InsertPlayerList(s32 list, SeqPlayer *player)` | `0x02003f98` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void InitPlayer(SeqPlayer *seqPlayer)` | `0x02003ff0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 EndSleep(NNSSndStrm *stream)` | `0x020046d4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void StrmCallback(Strm *strm, s32 status)` | `0x02004790` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ShutdownStrm(void *stream)` | `0x02004844` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void EraseSync(void)` | `0x0200558c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void WaveArcTableDisposeCallback(s32 data, s32 size, s32 arc, s32 fileId)` | `0x020059f8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void DisposeCallback(s32 a, s32 b, u32 c)` | `0x02005ab8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 LoadFile(s32 fileId, s32 disposeCallback, s32 callbackArg1, s32 callbackArg2, s32 heap)` | `0x02005e1c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `BOOL StartSeqArc(void *handle, int playerNo, int bankNo, int playerPrio, UnkSndSeqParam *param, UnkSndSeqData *seqArc, int seqArcNo, int index)` | `0x0200623c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void StrmThread(void *arg)` | `0x02006570` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 ReadMemoryStream(void *stream, s32 dst, s32 size, s32 offset)` | `0x020065d4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CancelFileStream(s32 stream)` | `0x02006620` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void ReadFileStream(void *stream, s32 dst, s32 size, s32 offset)` | `0x02006630` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void CloseFileStream(s32 stream)` | `0x02006668` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MakeWaveData(LoadCommand *command)` | `0x0200676c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void FreeCommandBuffer(s32 command)` | `0x020071e0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 ReadCommandBuffer(s32 list)` | `0x02007214` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void FreePlayer(StrmPlayer *player)` | `0x02007478` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void SetFirstObject(UnkFndList *list, void *obj)` | `0x02007a4c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 *FindListContainHeap(s32 heap)` | `0x02007b34` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 *FindContainHeap(void *list, u32 addr)` | `0x02007b5c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `BOOL RecycleRegion(UnkExpHeapHead *exp, UnkMemRegion *region)` | `0x02007c8c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `UnkExpMBlock *InitMBlock(UnkMemRegion *region, u16 signature)` | `0x02008100` | Fonction de bibliothèque. | sûr, bibliothèque |
| `MBlockHead *InsertMBlock(MBlockList *list, MBlockHead *block, MBlockHead *prev)` | `0x02008130` | Fonction de bibliothèque. | sûr, bibliothèque |
| `MBlockHead *RemoveMBlock(MBlockList *list, MBlockHead *block)` | `0x02008160` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void GetRegionOfMBlock(MemRegion *region, MBlockHead *block)` | `0x02008188` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void FreeTail(NNSiFndHeapHead *pHeapHd)` | `0x0200827c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u16 resetBankForX_(u16 *bankReg)` | `0x0200a470` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void string_put_char(void *stream, s8 c)` | `0x0200cca0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void string_fill_char(void *stream, s8 c, s32 count)` | `0x0200ccd0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void string_put_string(UnkPrintfDst *p, const char *s, s32 n)` | `0x0200cd24` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __PROFILE_ENTRY(void)` | `0x0200fb24` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __PROFILE_EXIT(void)` | `0x0200fb28` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void OsCountZeroBits(void)` | `0x0200fc48` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void PushCommand_impl(s32 id, s32 param0, s32 param1, s32 param2, s32 param3)` | `0x02010a00` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void PxiFifoCallback(s32 tag, s32 data)` | `0x02011024` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void InitPXI(void)` | `0x02011048` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void RequestCommandProc(void)` | `0x020110a8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 AllocCommand(void)` | `0x020110d0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `unsigned int mystrlen(unsigned int r0, unsigned int r1, unsigned int r2, unsigned int r3)` | `0x0201d324` | Fonction de bibliothèque. | sûr, bibliothèque |
| `BOOL changeScanChannel(WMscanParam *p)` | `0x0201d960` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MATHi_CRC8InitTable(struct MATHCRC8Table *table, u8 poly)` | `0x02020528` | Fonction de bibliothèque : calcul. | sûr, bibliothèque |
| `void MATHi_CRC8Update(const struct MATHCRC8Table *table, MATHCRC8Context *context, const void *input, u32 length)` | `0x02020568` | Fonction de bibliothèque : calcul. | sûr, bibliothèque |
| `void MATHi_CRC16InitTableRev(struct MATHCRC16Table *table, u16 poly)` | `0x020205a0` | Fonction de bibliothèque : calcul. | sûr, bibliothèque |
| `void MATHi_CRC16UpdateRev(const struct MATHCRC16Table *table, MATHCRC16Context *context, const void *input, u32 length)` | `0x020205e4` | Fonction de bibliothèque : calcul. | sûr, bibliothèque |
| `void MATHi_CRC32InitTableRev(struct MATHCRC32Table *table, u32 poly)` | `0x02020624` | Fonction de bibliothèque : calcul. | sûr, bibliothèque |
| `void MATHi_CRC32UpdateRev(const struct MATHCRC32Table *table, MATHCRC32Context *context, const void *input, u32 length)` | `0x02020664` | Fonction de bibliothèque : calcul. | sûr, bibliothèque |
| `void abort(void)` | `0x02020ab4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void exit(s32 status)` | `0x02020ad8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __exit(void)` | `0x02020b24` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void nan(void)` | `0x02020c4c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 malloc(s32 size)` | `0x02020c64` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MSL_Free(s32 ptr)` | `0x02020c7c` | Libère le bloc arg0 s’il n’est pas nul (fonction free de la bibliothèque C). | probable |
| `int __flush_all(void)` | `0x02020c90` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 MSL_Abs(s32 value)` | `0x02020cf8` | Retourne la valeur absolue de l’entier arg0 (fonction abs de la bibliothèque). | sûr |
| `void __msl_assertion_failed(s32 condition, s32 file, s32 function, s32 line)` | `0x02020d04` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __convert_from_newlines(void)` | `0x02020d40` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __prep_buffer(MslFile *file)` | `0x02020d44` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int __flush_buffer(FILE *file, size_t *length)` | `0x02020d74` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u32 __fwrite(void *ptr, u32 size, u32 count, FILE *f)` | `0x02020dfc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int fflush(FILE *file)` | `0x020210ac` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int mbtowc(wchar_t *pwc, const char *s, int n)` | `0x02021194` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 __mbtowc_noconv(s16 *pwc, u8 *s, s32 n)` | `0x020211b0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 __wctomb_noconv(s8 *s, s8 wchar)` | `0x020211e8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void wctomb(s32 s, s32 wchar)` | `0x020211fc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u32 mbstowcs(u16 *dst, s8 *src, u32 max)` | `0x02021218` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int wcstombs(char *s, const wchar_t *pwcs, unsigned int n)` | `0x020212a0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void *memcpy(void *dst, const void *src, int n)` | `0x02021318` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void *memmove(void *dst, const void *src, u32 n)` | `0x02021338` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 memset(s32 dst)` | `0x02021384` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void *memchr(const void *src, int val, int n)` | `0x02021398` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 *__memrchr(s32 buffer, s32 value, s32 len)` | `0x020213c4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int memcmp(const void *src1, const void *src2, int n)` | `0x020213f0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __fill_mem(void *dst, int val, unsigned int n)` | `0x02021430` | Fonction de bibliothèque. | sûr, bibliothèque |
| `const char *MSL_ParsePrintfFormat(const char *format_string, va_list *arg, print_format *format)` | `0x020214e0` | Analyse un code de format printf (options, largeur, précision, taille, conversion) et retourne la suite de la chaîne. | sûr |
| `char *long2str(long num, char *buff, print_format format)` | `0x02021a70` | Fonction de bibliothèque. | sûr, bibliothèque |
| `char *longlong2str(s64 num, char *buff, print_format format)` | `0x02021cbc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `char *double2hex(double x, char *end, FmtSpec spec)` | `0x02021f9c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void round_decimal(decimal *dec, int new_length)` | `0x02022478` | Fonction de bibliothèque. | sûr, bibliothèque |
| `char *float2str(double x, char *end, FmtSpec spec)` | `0x0202259c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int __pformatter(Writer write, void *context, const char *format, va_list ap)` | `0x02022d00` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 __FileWrite(s32 file, s32 buffer, s32 len)` | `0x02023524` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 __StringWrite(StringWriteCtrl *outCtrl, s32 buffer, s32 len)` | `0x02023550` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int printf(char *fmt, ...)` | `0x02023594` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int vsnprintf(char *s, unsigned int n, const char *format, va_list arg)` | `0x020236ac` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 snprintf(s8 *buffer, s32 bufsz, const s8 *format, ...)` | `0x02023714` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int sprintf(char *s, const char *format, ...)` | `0x0202373c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 rand(void)` | `0x02023768` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MSL_SetRandSeed(s32 seed)` | `0x0202379c` | Fixe la graine du générateur pseudo-aléatoire rand (équivalent de srand) avec arg0. | sûr |
| `const char *parse_format(const char *input, ScanFormat *out)` | `0x020237ac` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int __sformatter(int (*ReadProc)(void *, int, int), void *ReadProcArg, const char *format_str, va_list arg, int is_secure)` | `0x02023ca4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int __StringRead(CharCursor *s, int c, int cmd)` | `0x020249f8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int vsscanf(const char *restrict s, const char *restrict format, va_list arg)` | `0x02024a7c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 sscanf(s8 *buffer, const s8 *format, ...)` | `0x02024ad0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int raise(int sig)` | `0x02024af8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 strlen(s8 *str)` | `0x02024c28` | Fonction de bibliothèque. | sûr, bibliothèque |
| `char *strcpy(char *dest, const char *src)` | `0x02024c44` | Fonction de bibliothèque. | sûr, bibliothèque |
| `char *strncpy(char *dest, const char *src, size_t n)` | `0x02024d0c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `char *strcat(char *dest, const char *src)` | `0x02024d5c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int strcmp(char *str1, char *str2)` | `0x02024d8c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int strncmp(char *str1, char *str2, size_t n)` | `0x02024ea0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `char *strchr(const char *str, int chr)` | `0x02024ed4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 *strstr(u8 *str, u8 *sub)` | `0x02024f10` | Fonction de bibliothèque. | sûr, bibliothèque |
| `long double __strtold(int max_width, int (*ReadProc)(void *, int, int), void *ReadProcArg, int *chars_scanned, int *overflow)` | `0x02024f7c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `double MSL_StrToDouble(s32 s, s32 *end)` | `0x020261c8` | Convertit la chaîne arg0 en nombre flottant double, renvoie la fin dans arg1 et signale les dépassements. | sûr |
| `void atof(s32 str)` | `0x020262a8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `unsigned long __strtoul(int base, int max_width, int (*ReadProc)(void *, int, int), void *ReadProcArg, int *chars_scanned, int *negative, int *overflow)` | `0x020262b8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u64 __strtoull(int base, int max_width, int (*ReadProc)(void *, int, int), void *ReadProcArg, int *chars_scanned, int *negative, int *overflow)` | `0x020266a0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `unsigned long strtoul(const char *restrict str, char **restrict end, int base)` | `0x02026aec` | Fonction de bibliothèque. | sûr, bibliothèque |
| `long strtol(const char *str, char **end, int base)` | `0x02026b84` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void atol(s32 str)` | `0x02026c4c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 fwide(FILE *stream, s32 mode)` | `0x02026c60` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void wmemcpy(s32 dst, s32 src, s32 len)` | `0x02026cd4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `unsigned int wmemchr(unsigned int r0, unsigned int r1, unsigned int r2, unsigned int r3)` | `0x02026ce4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `const wchar_t *parse_format__wide(const wchar_t *format_string, va_list *arg, print_format *format)` | `0x02026d0c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `wchar_t *long2str__wide(long num, wchar_t *buff, print_format format)` | `0x02027284` | Fonction de bibliothèque. | sûr, bibliothèque |
| `wchar_t *longlong2str__wide(long long num, wchar_t *buff, print_format format)` | `0x020274d4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u16 *double2hex__wide(double value, u16 *end, Format f)` | `0x020277b8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void round_decimal__wide(decimal *dec, int new_length)` | `0x02027b50` | Fonction de bibliothèque. | sûr, bibliothèque |
| `wchar_t *float2str__wide(double x, wchar_t *end, FmtSpec spec)` | `0x02027c74` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int __wpformatter(Writer write, void *context, const wchar_t *format, va_list ap)` | `0x020282c0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void *__wStringWrite(void *wosc, const wchar_t *buffer, size_t numchars)` | `0x02028bb0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 swprintf(s8 *buffer, s32 bufsz, const s8 *format, ...)` | `0x02028bf0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int vswprintf(wchar_t *s, size_t n, const wchar_t *format, va_list arg)` | `0x02028c18` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 wcslen(u16 *str)` | `0x02028c88` | Fonction de bibliothèque. | sûr, bibliothèque |
| `unsigned short *wcscpy(unsigned short *dst, unsigned short *src)` | `0x02028ca4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `const wchar_t *wcschr(const wchar_t *str, wchar_t chr)` | `0x02028cc4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `double __ieee754_pow(double x, double y)` | `0x02028cf8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `double copysign(double x, double y)` | `0x02029e80` | Fonction de bibliothèque. | sûr, bibliothèque |
| `double fabs(double x)` | `0x02029ea8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `double floor(double x)` | `0x02029ec8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `double frexp(double x, int *eptr)` | `0x0202a088` | Fonction de bibliothèque. | sûr, bibliothèque |
| `double ldexp(double x, int n)` | `0x0202a144` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void pow(void)` | `0x0202a390` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int __must_round(const decimal *d, int digits)` | `0x0202a39c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __dorounddecup(decimal *d, int digits)` | `0x0202a408` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __rounddec(void *dec, s32 len)` | `0x0202a458` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __ull2dec(B *b, u64 v)` | `0x0202a498` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __timesdec(decimal *result, const decimal *x, const decimal *y)` | `0x0202a564` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __str2dec(decimal *d, const char *s, short exp)` | `0x0202a6e8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __two_exp(Buf *dst, s32 n)` | `0x0202a784` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int __equals_dec(const decimal *x, const decimal *y)` | `0x0202ab08` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 __less_dec(N *a, N *b)` | `0x0202abe8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __minus_dec(decimal2 *z, const decimal2 *x, const decimal2 *y)` | `0x0202acc8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __num2dec_internal(decimal *d, double x)` | `0x0202af6c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __num2dec(const decform *form, double x, decimal *d)` | `0x0202b0ec` | Fonction de bibliothèque. | sûr, bibliothèque |
| `double __dec2num(const Dec *dec)` | `0x0202b194` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int __msl_generic_count_bits64(unsigned long long x)` | `0x0202b7b8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 __signbitd(M2C_DBL value)` | `0x0202b84c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int __fpclassifyd(double x)` | `0x0202b860` | Fonction de bibliothèque. | sûr, bibliothèque |
| `double scalbn(double x, int n)` | `0x0202b8d0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __sys_alloc(s32 size)` | `0x0202b8fc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int stricmp(const unsigned char *s1, const unsigned char *s2)` | `0x0202b92c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MSL_StricmpThunk(void)` | `0x0202b994` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 MSL_SharedPtrHolderDtor(s32 self)` | `0x0202b9a0` | Destructeur d’une classe contenant un pointeur partagé au décalage +4 ; retourne l’objet. | probable |
| `void *MSL_IosBaseDtor(IosBase *self)` | `0x0202b9b8` | Destructeur de std::ios_base : appelle les rappels enregistrés en ordre inverse et libère trois tableaux. | probable |
| `void *MSL_IosBaseDeletingDtor(IosBase *self)` | `0x0202ba2c` | Comme le destructeur de std::ios_base, puis libère l’objet lui-même. | probable |
| `s32 MSL_GetFieldAt4(void *object)` | `0x0202baa8` | Retourne le champ au décalage +4 de l’objet arg0. | à vérifier |
| `s32 MSL_DeletingDtorA(s32 self)` | `0x0202bab0` | Destructeur avec libération d’une classe sans membre à détruire (première variante). | à vérifier |
| `void MSL_EmptyVirtualA(void)` | `0x0202bac4` | Méthode virtuelle vide d’une classe de la bibliothèque C++ (première variante). | à vérifier |
| `s32 MSL_DeletingDtorB(s32 self)` | `0x0202bac8` | Destructeur avec libération d’une classe sans membre à détruire (deuxième variante). | à vérifier |
| `s32 *MSL_ExceptionWhat(void)` | `0x0202badc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MSL_EmptyVirtualB(void)` | `0x0202bae8` | Méthode virtuelle vide d’une classe de la bibliothèque C++ (deuxième variante). | à vérifier |
| `s32 MSL_SharedPtrGetDeleter(s32 sharedPtr, s32 typeInfo)` | `0x0202baec` | Retourne le destructeur personnalisé (+0xC) du pointeur partagé si le type demandé correspond, sinon 0. | probable |
| `void MSL_SharedPtrArrayDispose(void *sharedPtr)` | `0x0202bb14` | Détruit le tableau géré par un pointeur partagé (delete[] du champ +0xC). | probable |
| `MSL_SharedPtrDtor` | `0x0202bb24` | Destructeur d’un pointeur partagé : décrémente le compteur de références et retourne l’objet. | probable |
| `s32 MSL_SharedPtrHolderDeletingDtor(s32 self)` | `0x0202bb64` | Détruit le pointeur partagé au décalage +4 puis libère l’objet. | probable |
| `s32 MSL_DeletingDtorC(s32 self)` | `0x0202bb84` | Destructeur avec libération d’une classe sans membre à détruire (troisième variante). | à vérifier |
| `void MSL_EmptyVirtualC(void)` | `0x0202bb98` | Méthode virtuelle vide d’une classe de la bibliothèque C++ (troisième variante). | à vérifier |
| `_ZNSt3tr16detail25shared_ptr_deleter_common7releaseEv` | `0x0202bb9c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void _ZNSt3tr16detail25shared_ptr_deleter_common12release_weakEv(SharedDeleter *self)` | `0x0202bbcc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _dadd(void)` | `0x0202bbf8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _dadd_join(void)` | `0x0202bc08` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _d2f(void)` | `0x0202bf10` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm int _dfix(double value)` | `0x0202c014` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _ll_ufrom_d(void)` | `0x0202c060` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm double _dflt(int value)` | `0x0202c0ec` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm double _dfltu(u32 x)` | `0x0202c12c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm double _dmul(double left, double right)` | `0x0202c168` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm double sqrt(double x)` | `0x0202c4cc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _dsub(void)` | `0x0202c680` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _dsub_join(void)` | `0x0202c690` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _fadd(void)` | `0x0202ca34` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _fadd_join(void)` | `0x0202ca40` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 MSL_ReturnIntMax(void)` | `0x0202cc50` | Retourne 0x7FFFFFFF, la plus grande valeur entière signée. | à vérifier |
| `asm void _dgr(void)` | `0x0202cc58` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _dleq(void)` | `0x0202ccf0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _dls(void)` | `0x0202cd94` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _deq(void)` | `0x0202ce30` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _dneq(void)` | `0x0202cebc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm double _f2d(float value)` | `0x0202cf48` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _fsub(void)` | `0x0202cfd8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _fsub_join(void)` | `0x0202cfe4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm s64 _ll_mod(s64 dividend, s64 divisor)` | `0x0202d250` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm s64 _ll_sdiv(s64 dividend, s64 divisor)` | `0x0202d260` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _ll_sdiv_common(void)` | `0x0202d270` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _ll_div_core(void)` | `0x0202d2d4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm u64 _ll_udiv(u64 dividend, u64 divisor)` | `0x0202d410` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm u64 _ull_mod(u64 dividend, u64 divisor)` | `0x0202d41c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _ll_udiv_common(void)` | `0x0202d424` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm u64 _ll_mul(u64 left, u64 right)` | `0x0202d458` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm s32 _s32_div_f(s32 dividend, s32 divisor)` | `0x0202d478` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm u32 _u32_div_f(u32 dividend, u32 divisor)` | `0x0202d684` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm u32 _u32_div_not_0_f(u32 dividend, u32 divisor)` | `0x0202d68c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _ddiv(void)` | `0x0202d880` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void _fp_init(void)` | `0x0202ddc4` | Initialisation du calcul flottant au démarrage ; vide dans ce jeu. | probable, bibliothèque |
| `asm void sys_WriteChar(register void* c)` | `0x0202ddc8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm int sys_ReadChar(void)` | `0x0202dddc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void MSL_SemihostingExit(void)` | `0x0202ddf0` | Quitte le programme par l’appel de débogage semi-hébergé (swi 0x123456, code 0x18). | probable |
| `int __read_console(__file_handle handle, unsigned char *buffer, int *count, void *ref)` | `0x0202de00` | Fonction de bibliothèque. | sûr, bibliothèque |
| `int __write_console(__file_handle handle, unsigned char *buffer, int *count, void *ref)` | `0x0202de50` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 __close_console(void)` | `0x0202de84` | Fermeture de la console de la bibliothèque C ; retourne 0. | probable |
| `unsigned char *_Z20__DecodeSignedNumberPcPl(unsigned char *p, int *out)` | `0x0202de8c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `unsigned char *_Z22__DecodeUnsignedNumberPcPm(unsigned char *p, int *out)` | `0x0202df18` | Fonction de bibliothèque. | sûr, bibliothèque |
| `struct E *_Z12BinarySearchP19ExceptionTableIndexmPc(struct E *base, int count, unsigned int key)` | `0x0202dfa4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void _Z19FindExceptionRecordPcP13ExceptionInfo(int r4, struct S *sb)` | `0x0202e008` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 _Z13CurrentActionPK14ActionIterator(void *iterator)` | `0x0202e110` | Fonction de bibliothèque. | sûr, bibliothèque |
| `_Z10NextActionP14ActionIterator` | `0x0202e12c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `_Z11UnwindStackP12ThrowContextP13ExceptionInfoPc` | `0x0202e4b4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 *_Z23FindMostRecentExceptionP12ThrowContextP13ExceptionInfo(R *r, A *a)` | `0x0202ed64` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 _Z17IsInSpecificationPcP16ex_specification(void *a, Tab *t)` | `0x0202eeb8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `__unexpected` | `0x0202ef3c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MSL_UnexpectedStub(void)` | `0x0202efe4` | Fonction vide appelée par le gestionnaire d’exception inattendue. | à vérifier |
| `_Z16HandleUnexpectedP12ThrowContextP13ExceptionInfoP16ex_specificationPc` | `0x0202efe8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `u8 *_Z20FindExceptionHandlerP12ThrowContextP13ExceptionInfoPl(P *p, A *a, s32 outOffset)` | `0x0202f048` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void _Z14SetupCatchInfoP12ThrowContextll(undefined4 *param_1, int param_2, int param_3)` | `0x0202f224` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void _Z14__ThrowHandlerP12ThrowContext(u8 *context)` | `0x0202f280` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __end__catch(void *catchInfo)` | `0x0202f36c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 MSL_BadExceptionDeletingDtor(s32 self)` | `0x0202f394` | Destructeur de std::bad_exception qui libère aussi la mémoire de l’objet. | probable |
| `s32 *MSL_BadExceptionWhat(void)` | `0x0202f3a8` | Méthode what de std::bad_exception : retourne le texte bad_exception. | sûr |
| `void _ZSt17__throw_bad_allocv(void)` | `0x0202f3b4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void _ZNSt9bad_allocD1Ev(void)` | `0x0202f3f4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `MSL_OperatorNew` | `0x0202f3f8` | Opérateur new : alloue arg0 octets (4 au minimum), réessaie avec le gestionnaire ou lève bad_alloc. | sûr |
| `void MSL_OperatorDelete(s32 ptr)` | `0x0202f45c` | Opérateur delete : libère le bloc arg0 s’il n’est pas nul. | sûr |
| `MSL_OperatorNewArray` | `0x0202f470` | Opérateur new[] du C++ : redirige simplement vers l’opérateur new. | sûr |
| `void MSL_OperatorDeleteArray(void)` | `0x0202f49c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 MSL_BadAllocDeletingDtor(s32 self)` | `0x0202f4a8` | Destructeur de std::bad_alloc qui libère aussi la mémoire de l’objet. | probable |
| `s32 *MSL_BadAllocWhat(void)` | `0x0202f4bc` | Méthode what de std::bad_alloc : retourne le texte bad_alloc. | sûr |
| `void __call_static_initializers(void)` | `0x0202f4c8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void __destroy_global_chain(void)` | `0x0202f4f4` | Fonction de bibliothèque. | sûr, bibliothèque |
| `MSL_DestroyArrayRange` | `0x0202f538` | Détruit en ordre inverse les éléments déjà construits quand un constructeur de tableau échoue. | probable |
| `MSL_ConstructNewArray` | `0x0202f594` | Alloue un tableau d’objets, note le nombre d’éléments et appelle le constructeur arg3 sur chacun. | sûr |
| `__cxa_vec_ctor` | `0x0202f64c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `MSL_DestroyArray` | `0x0202f6fc` | Appelle le destructeur arg3 sur les arg1 éléments de taille arg2, du dernier au premier. | sûr |
| `__cxa_vec_cleanup` | `0x0202f78c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MSL_DeleteArray(void *array, s32 elementSize, s32 dtor, s32 cookieSize)` | `0x0202f7e8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MSL_ExceptionBaseDtor(void)` | `0x0202f81c` | Destructeur de base vide d’une classe d’exception de la bibliothèque C++. | à vérifier |
| `s32 _ZNKSt9type_infoeqERKS_(void *self, void *other)` | `0x0202f820` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 MSL_ExceptionDtorA(s32 self)` | `0x0202f850` | Destructeur complet d’une classe d’exception dérivée de la bibliothèque (variante A). | à vérifier |
| `s32 MSL_ExceptionDeletingDtorA(s32 self)` | `0x0202f864` | Destructeur avec libération mémoire d’une classe d’exception dérivée (variante A). | à vérifier |
| `s32 MSL_ExceptionBaseObjectDtorB(s32 self)` | `0x0202f880` | Destructeur de base d’une deuxième classe d’exception de la bibliothèque C++. | à vérifier |
| `s32 MSL_ExceptionDtorB(s32 self)` | `0x0202f894` | Destructeur complet d’une deuxième classe d’exception de la bibliothèque C++. | à vérifier |
| `s32 MSL_ExceptionDeletingDtorB(s32 self)` | `0x0202f8a8` | Destructeur avec libération mémoire d’une deuxième classe d’exception de la bibliothèque. | à vérifier |
| `void MSL_DefaultTerminate(void)` | `0x0202f8c4` | Gestionnaire terminate par défaut du C++ : appelle abort et arrête le programme. | probable |
| `void MSL_DefaultUnexpected(void)` | `0x0202f8d0` | Gestionnaire unexpected par défaut du C++ : il appelle std::terminate. | probable |
| `void _ZSt9terminatev(void)` | `0x0202f8dc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void MSL_CallUnexpectedHandler(void)` | `0x0202f8f4` | Appelle le gestionnaire unexpected installé (0x02036718 + 4). | probable |
| `void __register_global_object(s32 object, s32 dtor, DestructorChain *link)` | `0x0202f90c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 __throw_catch_compare(volatile u8 *a, u8 *b, s32 *out)` | `0x0202f92c` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void *_Z15__PopStackFrameP12ThrowContextP13ExceptionInfo(char *self)` | `0x0202fadc` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void _Z16__SetupFrameInfoP12ThrowContextP13ExceptionInfo(Self *self, Arg1 *info)` | `0x0202fb38` | Fonction de bibliothèque. | sûr, bibliothèque |
| `s32 __FindExceptionTable(ExceptionTableInfo *info)` | `0x0202fbd8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void _Z16__SkipUnwindInfoPc(u8 *ptr)` | `0x0202fbf8` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void _Z17__TransferControlP12ThrowContextP13ExceptionInfoPc(void)` | `0x0202fc28` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void __throw(void)` | `0x0202fc58` | Fonction de bibliothèque. | sûr, bibliothèque |
| `asm void __rethrow(void)` | `0x0202fca0` | Fonction de bibliothèque. | sûr, bibliothèque |
| `void _ExitProcess(void)` | `0x0202fcec` | Fonction de bibliothèque. | sûr, bibliothèque |

### ov004

Moteur 3D et scènes, 290 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 *ClassRegistry_GetList(void)` | `0x020b8dc0` | Initialise au premier appel puis renvoie la liste globale des classes enregistrées (compteur, tête, queue) du moteur 3D. | sûr |
| `void *ClassRegistry_Register(ClassEntry *self)` | `0x020b8df8` | Constructeur d'une entrée de classe (arg0) : pose la vtable et l'ajoute à la liste chaînée du registre des classes. | sûr |
| `ClassEntry *ClassRegistry_FindByName(StringView *wanted)` | `0x020b8e5c` | Cherche dans le registre la classe dont le nom égale la chaîne arg0 (pointeur, longueur) ; renvoie son entrée. | sûr |
| `s32 *TextureMemory_GetStaticClassSlot(void)` | `0x020b9e78` | Renvoie l'adresse globale 020cf89c liée à la classe TextureMemory ; rôle exact inconnu. | à vérifier |
| `void TextureMemory_TouchStatic(void)` | `0x020b9f28` | Méthode virtuelle de TextureMemory qui ne fait qu'appeler l'accesseur statique 020b9e78. | à vérifier |
| `s32 SharedPtrCtrl_GetDeleterNull(void)` | `0x020ba6a0` | Méthode virtuelle par défaut des blocs de comptage partagé : renvoie 0. | probable |
| `void SharedPtrCtrl_DisposeNoop(void)` | `0x020ba6a8` | Méthode virtuelle vide partagée par les blocs de comptage et les classes de base. | probable |
| `s32 SharedPtrCtrl_BaseDeleteDtor(s32 self)` | `0x020ba6ac` | Destructeur avec libération de la classe de base des blocs partagés. | probable |
| `s32 SharedPtrCtrl_GetZero(void)` | `0x020ba6c0` | Méthode virtuelle par défaut renvoyant 0. Classe SharedPtrCtrl du moteur 3D. | probable |
| `void SharedPtrCtrl_BaseDtor(void)` | `0x020ba6c8` | Destructeur vide de la classe de base des blocs partagés. | probable |
| `void TextureMemoryClass_CreateInstance(void)` | `0x020ba6cc` | Fabrique de la classe TextureMemory : alloue 0x40 octets et appelle le constructeur. | sûr |
| `s32 *TextureMemoryClass_GetName(void)` | `0x020ba6e8` | Renvoie la chaîne 'TextureMemory', nom de classe utilisé par le chargement de données. | sûr |
| `s32 *TextureImagePool_GetStaticClassSlot(void)` | `0x020bb404` | Renvoie l'adresse globale 020cf8b0 liée à la classe TextureImagePool ; rôle exact inconnu. | à vérifier |
| `void TextureImagePool_TouchStatic(void)` | `0x020bb4b4` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020bb404. | à vérifier |
| `void TextureImagePoolClass_CreateInstance(void)` | `0x020bb850` | Fabrique de la classe TextureImagePool : alloue 0x10 octets et construit. | sûr |
| `s32 *TextureImagePoolClass_GetName(void)` | `0x020bb86c` | Renvoie le nom de classe 'TextureImagePool'. Classe TextureImagePool du moteur 3D. | sûr |
| `s32 *TexturePltPool_GetStaticClassSlot(void)` | `0x020bbd04` | Renvoie l'adresse globale 020cf8c4 liée à la classe TexturePltPool ; rôle exact inconnu. | à vérifier |
| `void TexturePltPool_TouchStatic(void)` | `0x020bbdb4` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020bbd04. | à vérifier |
| `void TexturePltPoolClass_CreateInstance(void)` | `0x020bc150` | Fabrique de la classe TexturePltPool : alloue 0x10 octets et construit. | sûr |
| `s32 *TexturePltPoolClass_GetName(void)` | `0x020bc16c` | Renvoie le nom de classe 'TexturePltPool'. Classe TexturePltPool du moteur 3D. | sûr |
| `s32 *GEngine_GetStaticClassSlot(void)` | `0x020bc178` | Renvoie l'adresse globale 020cf8d8 liée à la classe GEngine ; rôle exact inconnu. | à vérifier |
| `void GEngine_TouchStatic(void)` | `0x020bc228` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020bc178. | à vérifier |
| `void GEngineClass_CreateInstance(void)` | `0x020bc8b8` | Fabrique de la classe GEngine : alloue 0x14 octets et construit. | sûr |
| `s32 *GEngineClass_GetName(void)` | `0x020bc8d4` | Renvoie le nom de classe 'GEngine'. Classe GEngine du moteur 3D. | sûr |
| `s32 SharedPtrCtrl_KeyingEntryA_DeleteDtor(s32 self)` | `0x020bcb08` | Destructeur avec libération d'un bloc de comptage partagé (première variante, réutilisée par plusieurs classes). | à vérifier |
| `void SharedPtrCtrl_KeyingEntryA_Dtor(void)` | `0x020bcb1c` | Destructeur vide d'un bloc de comptage partagé (première variante). | à vérifier |
| `s32 SharedPtrCtrl_Data_DeleteDtor(s32 self)` | `0x020bcb20` | Destructeur avec libération du bloc de comptage partagé commun aux classes de données. | probable |
| `void SharedPtrCtrl_Data_Dtor(void)` | `0x020bcb34` | Destructeur vide du bloc de comptage partagé commun aux classes de données. | probable |
| `s32 *KeyingFCurveData_GetStaticClassSlot(void)` | `0x020bcb50` | Renvoie l'adresse globale 020cf8e4 liée à KeyingFCurveData ; rôle exact inconnu. | à vérifier |
| `void KeyingFCurveData_TouchStatic(void)` | `0x020bcb5c` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020bcb50. | à vérifier |
| `s32 SharedPtrCtrl_KeyingFCurve_DeleteDtor(s32 self)` | `0x020bcd68` | Destructeur avec libération du bloc de comptage d'une courbe (FCurve). | à vérifier |
| `void SharedPtrCtrl_KeyingFCurve_Dtor(void)` | `0x020bcd7c` | Destructeur vide du bloc de comptage d'une courbe (FCurve). | à vérifier |
| `void KeyingFCurveDataClass_CreateInstance(void)` | `0x020bcdd8` | Fabrique de KeyingFCurveData : alloue 0x10 octets (vtable 020cdaac). | sûr |
| `s32 *KeyingFCurveDataClass_GetName(void)` | `0x020bce0c` | Renvoie le nom de classe 'KeyingFCurveData'. Classe KeyingFCurveData du moteur 3D. | sûr |
| `s32 *SinFCurveData_GetStaticClassSlot(void)` | `0x020bcf70` | Renvoie l'adresse globale 020cf8f0 liée à SinFCurveData ; rôle exact inconnu. | à vérifier |
| `void SinFCurveData_TouchStatic(void)` | `0x020bcf7c` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020bcf70. | à vérifier |
| `void SinFCurveDataClass_CreateInstance(void)` | `0x020bd01c` | Fabrique de SinFCurveData : alloue 0x14 octets (vtable 020cdbb8). | sûr |
| `s32 *SinFCurveDataClass_GetName(void)` | `0x020bd04c` | Renvoie le nom de classe 'SinFCurveData'. Classe SinFCurveData du moteur 3D. | sûr |
| `s32 *EnvelopeFCurveData_GetStaticClassSlot(void)` | `0x020bd2ac` | Renvoie l'adresse globale 020cf8fc liée à EnvelopeFCurveData ; rôle exact inconnu. | à vérifier |
| `void EnvelopeFCurveData_TouchStatic(void)` | `0x020bd2b8` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020bd2ac. | à vérifier |
| `void EnvelopeFCurveDataClass_CreateInstance(void)` | `0x020bd3d8` | Fabrique d'EnvelopeFCurveData : alloue 0x28 octets (vtable 020cdc9c). | sûr |
| `s32 *EnvelopeFCurveDataClass_GetName(void)` | `0x020bd414` | Renvoie le nom de classe 'EnvelopeFCurveData'. Classe EnvelopeFCurveData du moteur 3D. | sûr |
| `s32 *LightWaveFCurveData_GetStaticClassSlot(void)` | `0x020bd4c8` | Renvoie l'adresse globale 020cf908 liée à LightWaveFCurveData ; rôle exact inconnu. | à vérifier |
| `void LightWaveFCurveData_TouchStatic(void)` | `0x020bd4d4` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020bd4c8. | à vérifier |
| `void LightWaveFCurveDataClass_CreateInstance(void)` | `0x020bd590` | Fabrique de LightWaveFCurveData : alloue 0x14 octets (vtable 020cdd5c). | sûr |
| `s32 *LightWaveFCurveDataClass_GetName(void)` | `0x020bd5cc` | Renvoie le nom de classe 'LightWaveFCurveData'. Classe LightWaveFCurveData du moteur 3D. | sûr |
| `s32 *KeyingColorCurveData_GetStaticClassSlot(void)` | `0x020bd898` | Renvoie l'adresse globale 020cf914 liée à KeyingColorCurveData ; rôle exact inconnu. | à vérifier |
| `void KeyingColorCurveData_TouchStatic(void)` | `0x020bd8a4` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020bd898. | à vérifier |
| `void SharedPtrCtrl_KeyingColorCurve_Dtor(void)` | `0x020bdad4` | Destructeur vide du bloc de comptage d'une courbe de couleur. | à vérifier |
| `s32 SharedPtrCtrl_KeyingColorCurve_DeleteDtor(s32 self)` | `0x020bdad8` | Destructeur avec libération du bloc de comptage d'une courbe de couleur. | à vérifier |
| `void KeyingColorCurveDataClass_CreateInstance(void)` | `0x020bdb44` | Fabrique de KeyingColorCurveData : alloue 0x10 octets (vtable 020cde58). | sûr |
| `s32 *KeyingColorCurveDataClass_GetName(void)` | `0x020bdb78` | Renvoie le nom de classe 'KeyingColorCurveData'. Classe KeyingColorCurveData du moteur 3D. | sûr |
| `s32 *KeyingMotionData_GetStaticClassSlot(void)` | `0x020be124` | Renvoie l'adresse globale 020cf920 liée à KeyingMotionData ; rôle exact inconnu. | à vérifier |
| `void KeyingMotionData_TouchStatic(void)` | `0x020be130` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020be124. | à vérifier |
| `void SharedPtrCtrl_KeyingMotion_Dtor(void)` | `0x020be3b0` | Destructeur vide du bloc de comptage d'une animation par clés. | à vérifier |
| `s32 SharedPtrCtrl_KeyingMotion_DeleteDtor(s32 self)` | `0x020be3b4` | Destructeur avec libération du bloc de comptage d'une animation par clés. | à vérifier |
| `void KeyingMotionDataClass_CreateInstance(void)` | `0x020be420` | Fabrique de KeyingMotionData : alloue 0x10 octets (vtable 020cdf9c). | sûr |
| `s32 *KeyingMotionDataClass_GetName(void)` | `0x020be454` | Renvoie le nom de classe 'KeyingMotionData'. Classe KeyingMotionData du moteur 3D. | sûr |
| `s32 *LightWaveMotionData_GetStaticClassSlot(void)` | `0x020be590` | Renvoie l'adresse globale 020cf92c liée à LightWaveMotionData ; rôle exact inconnu. | à vérifier |
| `void LightWaveMotionData_TouchStatic(void)` | `0x020be59c` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020be590. | à vérifier |
| `void LightWaveMotionDataClass_CreateInstance(void)` | `0x020be600` | Fabrique de LightWaveMotionData : alloue 0x10 octets (vtable 020ce058). | sûr |
| `s32 *LightWaveMotionDataClass_GetName(void)` | `0x020be63c` | Renvoie le nom de classe 'LightWaveMotionData'. Classe LightWaveMotionData du moteur 3D. | sûr |
| `s32 SharedPtrCtrl_TexPlayer_DeleteDtor(s32 self)` | `0x020be9e4` | Destructeur avec libération d'un bloc de comptage partagé (lecteur de texture ou palette). | à vérifier |
| `void SharedPtrCtrl_TexPlayer_Dtor(void)` | `0x020be9f8` | Destructeur vide d'un bloc de comptage partagé (lecteur de texture ou palette). | à vérifier |
| `s32 SharedPtrCtrl_TexAnimData_DeleteDtor(s32 self)` | `0x020bec94` | Destructeur avec libération du bloc de comptage des données de texture animée. | à vérifier |
| `void SharedPtrCtrl_TexAnimData_Dtor(void)` | `0x020beca8` | Destructeur vide du bloc de comptage des données de texture animée. | à vérifier |
| `s32 *GifTextureData_GetStaticClassSlot(void)` | `0x020beda4` | Renvoie l'adresse globale 020cf938 liée à GifTextureData ; rôle exact inconnu. | à vérifier |
| `void GifTextureData_TouchStatic(void)` | `0x020bedb0` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020beda4. | à vérifier |
| `s32 **GifTextureDataClass_CreateInstance(void)` | `0x020bedec` | Fabrique de GifTextureData : alloue 0x10 octets (vtable 020ce1e8). | sûr |
| `s32 *GifTextureDataClass_GetName(void)` | `0x020bee18` | Renvoie le nom de classe 'GifTextureData'. Classe GifTextureData du moteur 3D. | sûr |
| `s32 *NceTextureData_GetStaticClassSlot(void)` | `0x020bee24` | Renvoie l'adresse globale 020cf944 liée à NceTextureData ; rôle exact inconnu. | à vérifier |
| `void NceTextureData_TouchStatic(void)` | `0x020bee30` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020bee24. | à vérifier |
| `s32 **NceTextureDataClass_CreateInstance(void)` | `0x020bee6c` | Fabrique de NceTextureData : alloue 0x10 octets (vtable 020ce21c). | sûr |
| `s32 *NceTextureDataClass_GetName(void)` | `0x020bee98` | Renvoie le nom de classe 'NceTextureData'. Classe NceTextureData du moteur 3D. | sûr |
| `s32 SharedPtrCtrl_ObjModel_DeleteDtor(s32 self)` | `0x020bf658` | Destructeur avec libération d'un bloc de comptage de modèle 3D. | à vérifier |
| `void SharedPtrCtrl_ObjModel_Dtor(void)` | `0x020bf66c` | Destructeur vide d'un bloc de comptage de modèle 3D. | à vérifier |
| `s32 *WavefrontObjData_GetStaticClassSlot(void)` | `0x020bf670` | Renvoie l'adresse globale 020cf950 liée à WavefrontObjData ; rôle exact inconnu. | à vérifier |
| `void WavefrontObjData_TouchStatic(void)` | `0x020bf67c` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020bf670. | à vérifier |
| `s32 SharedPtrCtrl_WavefrontObj_DeleteDtor(s32 self)` | `0x020bf8a0` | Destructeur avec libération du bloc de comptage des données OBJ. | à vérifier |
| `void SharedPtrCtrl_WavefrontObj_Dtor(void)` | `0x020bf8b4` | Destructeur vide du bloc de comptage des données OBJ. | à vérifier |
| `void WavefrontObjDataClass_CreateInstance(void)` | `0x020bf910` | Fabrique de WavefrontObjData : alloue 0x10 octets (vtable 020ce350). | sûr |
| `s32 *WavefrontObjDataClass_GetName(void)` | `0x020bf944` | Renvoie le nom de classe 'WavefrontObjData'. Classe WavefrontObjData du moteur 3D. | sûr |
| `void SharedPtr_SerialBlob_Dtor(void)` | `0x020bf9dc` | Destructeur vide d'une petite classe de base virtuelle (bloc de données ou pointeur partagé). | à vérifier |
| `s32 *NceAnimData_GetStaticClassSlot(void)` | `0x020bff68` | Renvoie l'adresse globale 020cf95c liée à NceAnimData ; rôle exact inconnu. | à vérifier |
| `void NceAnimData_TouchStatic(void)` | `0x020bff74` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020bff68. | à vérifier |
| `s32 SerialBlob_DeleteDtor(s32 self)` | `0x020c0034` | Destructeur avec libération d'une petite classe de bloc de données (vue pointeur, taille). | à vérifier |
| `void NceAnimDataClass_CreateInstance(void)` | `0x020c0048` | Fabrique de NceAnimData : alloue 0x1C octets avec deux blocs vides (vtable 020ce458). | sûr |
| `s32 *NceAnimDataClass_GetName(void)` | `0x020c008c` | Renvoie le nom de classe 'NceAnimData'. Classe NceAnimData du moteur 3D. | sûr |
| `s32 *BattleUnitPool_GetStaticClassSlot(void)` | `0x020c17ec` | Renvoie l'adresse globale 020cf970 liée à BattleUnitPool ; rôle exact inconnu. | à vérifier |
| `void BattleUnitPool_TouchStatic(void)` | `0x020c189c` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c17ec. | à vérifier |
| `void BattleUnitPoolClass_CreateInstance(void)` | `0x020c1b0c` | Fabrique de la classe BattleUnitPool : alloue 0x10 octets et construit. | sûr |
| `s32 *BattleUnitPoolClass_GetName(void)` | `0x020c1b28` | Renvoie le nom de classe 'BattleUnitPool'. Classe BattleUnitPool du moteur 3D. | sûr |
| `s32 *BattleEffectData_GetStaticClassSlot(void)` | `0x020c27a0` | Renvoie l'adresse globale 020cf97c liée à BattleEffectData ; rôle exact inconnu. | à vérifier |
| `void BattleEffectData_TouchStatic(void)` | `0x020c27ac` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c27a0. | à vérifier |
| `void BattleEffectDataClass_CreateInstance(void)` | `0x020c28d4` | Fabrique de BattleEffectData : alloue 0x10 octets et construit. | sûr |
| `s32 *BattleEffectDataClass_GetName(void)` | `0x020c28f0` | Renvoie le nom de classe 'BattleEffectData'. Classe BattleEffectData du moteur 3D. | sûr |
| `s32 *ObjMotionEvent_GetStaticClassSlot(void)` | `0x020c4514` | Renvoie l'adresse globale 020cf988 liée à ObjMotionEvent ; rôle exact inconnu. | à vérifier |
| `void ObjMotionEvent_TouchStatic(void)` | `0x020c4520` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c4514. | à vérifier |
| `void *ObjMotionEventClass_CreateInstance(void)` | `0x020c4f60` | Fabrique de la classe ObjMotionEvent : alloue 0x60 octets et initialise la matrice. | sûr |
| `s32 *ObjMotionEventClass_GetName(void)` | `0x020c4fac` | Renvoie le nom de classe 'ObjMotionEvent'. Classe ObjMotionEvent du moteur 3D. | sûr |
| `s32 *ObjMotionEventData_GetStaticClassSlot(void)` | `0x020c4fb8` | Renvoie l'adresse globale 020cf994 liée à ObjMotionEventData ; rôle exact inconnu. | à vérifier |
| `void ObjMotionEventData_TouchStatic(void)` | `0x020c4fc4` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c4fb8. | à vérifier |
| `ObjMotionEventDataClass_CreateInstance` | `0x020c512c` | Fabrique d'ObjMotionEventData : alloue 0xB8 octets et initialise les sous-paramètres. | sûr |
| `s32 *ObjMotionEventDataClass_GetName(void)` | `0x020c5230` | Renvoie le nom de classe 'ObjMotionEventData'. Classe ObjMotionEventData du moteur 3D. | sûr |
| `s32 *NceMotionEvent_GetStaticClassSlot(void)` | `0x020c523c` | Renvoie l'adresse globale 020cf9a0 liée à NceMotionEvent ; rôle exact inconnu. | à vérifier |
| `void NceMotionEvent_TouchStatic(void)` | `0x020c5248` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c523c. | à vérifier |
| `void *NceMotionEventClass_CreateInstance(void)` | `0x020c5f6c` | Fabrique de la classe NceMotionEvent : alloue 0x64 octets et initialise matrice et position. | sûr |
| `s32 *NceMotionEventClass_GetName(void)` | `0x020c5fb8` | Renvoie le nom de classe 'NceMotionEvent'. Classe NceMotionEvent du moteur 3D. | sûr |
| `s32 *NceMotionEventData_GetStaticClassSlot(void)` | `0x020c5fc4` | Renvoie l'adresse globale 020cf9ac liée à NceMotionEventData ; rôle exact inconnu. | à vérifier |
| `void NceMotionEventData_TouchStatic(void)` | `0x020c5fd0` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c5fc4. | à vérifier |
| `NceMotionEventData *NceMotionEventDataClass_CreateInstance(void)` | `0x020c6188` | Fabrique de NceMotionEventData : alloue 0xC0 octets et initialise les sous-paramètres. | sûr |
| `s32 *NceMotionEventDataClass_GetName(void)` | `0x020c6294` | Renvoie le nom de classe 'NceMotionEventData'. Classe NceMotionEventData du moteur 3D. | sûr |
| `s32 *CameraMotionEvent_GetStaticClassSlot(void)` | `0x020c62a0` | Renvoie l'adresse globale 020cf9b8 liée à CameraMotionEvent ; rôle exact inconnu. | à vérifier |
| `void CameraMotionEvent_TouchStatic(void)` | `0x020c62ac` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c62a0. | à vérifier |
| `void CameraMotionEventClass_CreateInstance(void)` | `0x020c64ec` | Fabrique de la classe CameraMotionEvent (0x28 octets). Classe CameraMotionEvent du moteur 3D. | sûr |
| `s32 *CameraMotionEventClass_GetName(void)` | `0x020c6520` | Renvoie le nom de classe 'CameraMotionEvent'. Classe CameraMotionEvent du moteur 3D. | sûr |
| `s32 *CameraMotionEventData_GetStaticClassSlot(void)` | `0x020c652c` | Renvoie l'adresse globale 020cf9c4 liée à CameraMotionEventData ; rôle exact inconnu. | à vérifier |
| `void CameraMotionEventData_TouchStatic(void)` | `0x020c6538` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c652c. | à vérifier |
| `s32 **CameraMotionEventDataClass_CreateInstance(void)` | `0x020c65d8` | Fabrique de CameraMotionEventData (0x14 octets). Classe CameraMotionEventData du moteur 3D. | sûr |
| `s32 *CameraMotionEventDataClass_GetName(void)` | `0x020c6604` | Renvoie le nom de classe 'CameraMotionEventData'. Classe CameraMotionEventData du moteur 3D. | sûr |
| `s32 *CameraFCurveEvent_GetStaticClassSlot(void)` | `0x020c6610` | Renvoie l'adresse globale 020cf9d0 liée à CameraFCurveEvent ; rôle exact inconnu. | à vérifier |
| `void CameraFCurveEvent_TouchStatic(void)` | `0x020c661c` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c6610. | à vérifier |
| `void CameraFCurveEventClass_CreateInstance(void)` | `0x020c6a1c` | Fabrique de la classe CameraFCurveEvent (0x38 octets). Classe CameraFCurveEvent du moteur 3D. | sûr |
| `s32 *CameraFCurveEventClass_GetName(void)` | `0x020c6a50` | Renvoie le nom de classe 'CameraFCurveEvent'. Classe CameraFCurveEvent du moteur 3D. | sûr |
| `s32 *CameraFCurveEventData_GetStaticClassSlot(void)` | `0x020c6a5c` | Renvoie l'adresse globale 020cf9dc liée à CameraFCurveEventData ; rôle exact inconnu. | à vérifier |
| `void CameraFCurveEventData_TouchStatic(void)` | `0x020c6a68` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c6a5c. | à vérifier |
| `s32 **CameraFCurveEventDataClass_CreateInstance(void)` | `0x020c6b78` | Fabrique de CameraFCurveEventData (0x2C octets). Classe CameraFCurveEventData du moteur 3D. | sûr |
| `s32 *CameraFCurveEventDataClass_GetName(void)` | `0x020c6ba4` | Renvoie le nom de classe 'CameraFCurveEventData'. Classe CameraFCurveEventData du moteur 3D. | sûr |
| `s32 *CameraSettingEvent_GetStaticClassSlot(void)` | `0x020c6bb0` | Renvoie l'adresse globale 020cf9e8 liée à CameraSettingEvent ; rôle exact inconnu. | à vérifier |
| `void CameraSettingEvent_TouchStatic(void)` | `0x020c6bbc` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c6bb0. | à vérifier |
| `void CameraSettingEventClass_CreateInstance(void)` | `0x020c6c78` | Fabrique de la classe CameraSettingEvent (0x14 octets). Classe CameraSettingEvent du moteur 3D. | sûr |
| `s32 *CameraSettingEventClass_GetName(void)` | `0x020c6c98` | Renvoie le nom de classe 'CameraSettingEvent'. Classe CameraSettingEvent du moteur 3D. | sûr |
| `s32 *CameraSettingEventData_GetStaticClassSlot(void)` | `0x020c6ca4` | Renvoie l'adresse globale 020cf9f4 liée à CameraSettingEventData ; rôle exact inconnu. | à vérifier |
| `void CameraSettingEventData_TouchStatic(void)` | `0x020c6cb0` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c6ca4. | à vérifier |
| `void *CameraSettingEventDataClass_CreateInstance(void)` | `0x020c6d80` | Fabrique de CameraSettingEventData (0x1C octets, trois valeurs à zéro). | sûr |
| `s32 *CameraSettingEventDataClass_GetName(void)` | `0x020c6dbc` | Renvoie le nom de classe 'CameraSettingEventData'. Classe CameraSettingEventData du moteur 3D. | sûr |
| `s32 *CameraResetEvent_GetStaticClassSlot(void)` | `0x020c6dc8` | Renvoie l'adresse globale 020cfa00 liée à CameraResetEvent ; rôle exact inconnu. | à vérifier |
| `void CameraResetEvent_TouchStatic(void)` | `0x020c6dd4` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c6dc8. | à vérifier |
| `void CameraResetEventClass_CreateInstance(void)` | `0x020c6ecc` | Fabrique de la classe CameraResetEvent (0x14 octets). Classe CameraResetEvent du moteur 3D. | sûr |
| `s32 *CameraResetEventClass_GetName(void)` | `0x020c6eec` | Renvoie le nom de classe 'CameraResetEvent'. Classe CameraResetEvent du moteur 3D. | sûr |
| `s32 *CameraResetEventData_GetStaticClassSlot(void)` | `0x020c6ef8` | Renvoie l'adresse globale 020cfa0c liée à CameraResetEventData ; rôle exact inconnu. | à vérifier |
| `void CameraResetEventData_TouchStatic(void)` | `0x020c6f04` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c6ef8. | à vérifier |
| `s32 **CameraResetEventDataClass_CreateInstance(void)` | `0x020c6f88` | Fabrique de CameraResetEventData (0x10 octets). Classe CameraResetEventData du moteur 3D. | sûr |
| `s32 *CameraResetEventDataClass_GetName(void)` | `0x020c6fb4` | Renvoie le nom de classe 'CameraResetEventData'. Classe CameraResetEventData du moteur 3D. | sûr |
| `s32 *PivotMotionEvent_GetStaticClassSlot(void)` | `0x020c6fc0` | Renvoie l'adresse globale 020cfa18 liée à PivotMotionEvent ; rôle exact inconnu. | à vérifier |
| `void PivotMotionEvent_TouchStatic(void)` | `0x020c6fcc` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c6fc0. | à vérifier |
| `s32 **PivotMotionEventClass_CreateInstance(void)` | `0x020c7204` | Fabrique de la classe PivotMotionEvent (0x44 octets). Classe PivotMotionEvent du moteur 3D. | sûr |
| `s32 *PivotMotionEventClass_GetName(void)` | `0x020c7234` | Renvoie le nom de classe 'PivotMotionEvent'. Classe PivotMotionEvent du moteur 3D. | sûr |
| `s32 *PivotMotionEventData_GetStaticClassSlot(void)` | `0x020c7240` | Renvoie l'adresse globale 020cfa24 liée à PivotMotionEventData ; rôle exact inconnu. | à vérifier |
| `void PivotMotionEventData_TouchStatic(void)` | `0x020c724c` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c7240. | à vérifier |
| `void *PivotMotionEventDataClass_CreateInstance(void)` | `0x020c7300` | Fabrique de PivotMotionEventData : alloue 0x78 octets et initialise repère et mouvement. | sûr |
| `s32 *PivotMotionEventDataClass_GetName(void)` | `0x020c73b8` | Renvoie le nom de classe 'PivotMotionEventData'. Classe PivotMotionEventData du moteur 3D. | sûr |
| `s32 *CameraColorEvent_GetStaticClassSlot(void)` | `0x020c73c4` | Renvoie l'adresse globale 020cfa30 liée à CameraColorEvent ; rôle exact inconnu. | à vérifier |
| `void CameraColorEvent_TouchStatic(void)` | `0x020c73d0` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c73c4. | à vérifier |
| `void CameraColorEventClass_CreateInstance(void)` | `0x020c75e0` | Fabrique de la classe CameraColorEvent (0x24 octets). Classe CameraColorEvent du moteur 3D. | sûr |
| `s32 *CameraColorEventClass_GetName(void)` | `0x020c7600` | Renvoie le nom de classe 'CameraColorEvent'. Classe CameraColorEvent du moteur 3D. | sûr |
| `s32 *CameraColorEventData_GetStaticClassSlot(void)` | `0x020c760c` | Renvoie l'adresse globale 020cfa3c liée à CameraColorEventData ; rôle exact inconnu. | à vérifier |
| `void CameraColorEventData_TouchStatic(void)` | `0x020c7618` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c760c. | à vérifier |
| `s32 **CameraColorEventDataClass_CreateInstance(void)` | `0x020c76d8` | Fabrique de CameraColorEventData (0x18 octets). Classe CameraColorEventData du moteur 3D. | sûr |
| `s32 *CameraColorEventDataClass_GetName(void)` | `0x020c7704` | Renvoie le nom de classe 'CameraColorEventData'. Classe CameraColorEventData du moteur 3D. | sûr |
| `s32 *UnitShadowChangeEvent_GetStaticClassSlot(void)` | `0x020c77cc` | Renvoie l'adresse globale 020cfa48 liée à UnitShadowChangeEvent ; rôle exact inconnu. | à vérifier |
| `void UnitShadowChangeEvent_TouchStatic(void)` | `0x020c77d8` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c77cc. | à vérifier |
| `void UnitShadowChangeClass_CreateInstance(void)` | `0x020c78bc` | Fabrique de la classe UnitShadowChangeEvent (0x18 octets). Classe UnitShadowChange du moteur 3D. | sûr |
| `s32 *UnitShadowChangeClass_GetName(void)` | `0x020c78dc` | Renvoie le nom de classe 'UnitShadowChangeEvent'. Classe UnitShadowChange du moteur 3D. | sûr |
| `s32 *UnitShadowData_GetStaticClassSlot(void)` | `0x020c78e8` | Renvoie l'adresse globale 020cfa54 liée à UnitShadowChangeEventData ; rôle exact inconnu. | à vérifier |
| `void UnitShadowData_TouchStatic(void)` | `0x020c78f4` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c78e8. | à vérifier |
| `void *UnitShadowDataClass_CreateInstance(void)` | `0x020c79b4` | Fabrique de UnitShadowChangeEventData (0x20 octets). Classe UnitShadowData du moteur 3D. | sûr |
| `s32 *UnitShadowDataClass_GetName(void)` | `0x020c79ec` | Renvoie le nom de classe 'UnitShadowChangeEventData'. Classe UnitShadowData du moteur 3D. | sûr |
| `s32 *UnitAnimChangeEvent_GetStaticClassSlot(void)` | `0x020c79f8` | Renvoie l'adresse globale 020cfa60 liée à UnitAnimChangeEvent ; rôle exact inconnu. | à vérifier |
| `void UnitAnimChangeEvent_TouchStatic(void)` | `0x020c7a04` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c79f8. | à vérifier |
| `void UnitAnimChangeClass_CreateInstance(void)` | `0x020c7ae8` | Fabrique de la classe UnitAnimChangeEvent (0x18 octets). Classe UnitAnimChange du moteur 3D. | sûr |
| `s32 *UnitAnimChangeClass_GetName(void)` | `0x020c7b08` | Renvoie le nom de classe 'UnitAnimChangeEvent'. Classe UnitAnimChange du moteur 3D. | sûr |
| `s32 *UnitAnimData_GetStaticClassSlot(void)` | `0x020c7b14` | Renvoie l'adresse globale 020cfa6c liée à UnitAnimChangeEventData ; rôle exact inconnu. | à vérifier |
| `void UnitAnimData_TouchStatic(void)` | `0x020c7b20` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c7b14. | à vérifier |
| `void *UnitAnimDataClass_CreateInstance(void)` | `0x020c7be0` | Fabrique de UnitAnimChangeEventData (0x20 octets). Classe UnitAnimData du moteur 3D. | sûr |
| `s32 *UnitAnimDataClass_GetName(void)` | `0x020c7c18` | Renvoie le nom de classe 'UnitAnimChangeEventData'. Classe UnitAnimData du moteur 3D. | sûr |
| `s32 *UnitColorEvent_GetStaticClassSlot(void)` | `0x020c7c24` | Renvoie l'adresse globale 020cfa78 liée à UnitColorEvent ; rôle exact inconnu. | à vérifier |
| `void UnitColorEvent_TouchStatic(void)` | `0x020c7c30` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c7c24. | à vérifier |
| `void UnitColorEventClass_CreateInstance(void)` | `0x020c7f5c` | Fabrique de la classe UnitColorEvent (0x24 octets). Classe UnitColorEvent du moteur 3D. | sûr |
| `s32 *UnitColorEventClass_GetName(void)` | `0x020c7f7c` | Renvoie le nom de classe 'UnitColorEvent'. Classe UnitColorEvent du moteur 3D. | sûr |
| `s32 *UnitColorData_GetStaticClassSlot(void)` | `0x020c7f88` | Renvoie l'adresse globale 020cfa84 liée à UnitColorEventData ; rôle exact inconnu. | à vérifier |
| `void UnitColorData_TouchStatic(void)` | `0x020c7f94` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c7f88. | à vérifier |
| `void *UnitColorDataClass_CreateInstance(void)` | `0x020c8068` | Fabrique de UnitColorEventData (0x24 octets). Classe UnitColorData du moteur 3D. | sûr |
| `s32 *UnitColorDataClass_GetName(void)` | `0x020c80a0` | Renvoie le nom de classe 'UnitColorEventData'. Classe UnitColorData du moteur 3D. | sûr |
| `s32 *UnitMotionEvent_GetStaticClassSlot(void)` | `0x020c80ac` | Renvoie l'adresse globale 020cfa90 liée à UnitMotionEvent ; rôle exact inconnu. | à vérifier |
| `void UnitMotionEvent_TouchStatic(void)` | `0x020c80b8` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c80ac. | à vérifier |
| `s32 **UnitMotionEventClass_CreateInstance(void)` | `0x020c8364` | Fabrique de la classe UnitMotionEvent (0x40 octets). Classe UnitMotionEvent du moteur 3D. | sûr |
| `s32 *UnitMotionEventClass_GetName(void)` | `0x020c8394` | Renvoie le nom de classe 'UnitMotionEvent'. Classe UnitMotionEvent du moteur 3D. | sûr |
| `s32 *UnitMotionData_GetStaticClassSlot(void)` | `0x020c83a0` | Renvoie l'adresse globale 020cfa9c liée à UnitMotionEventData ; rôle exact inconnu. | à vérifier |
| `void UnitMotionData_TouchStatic(void)` | `0x020c83ac` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c83a0. | à vérifier |
| `void *UnitMotionDataClass_CreateInstance(void)` | `0x020c8474` | Fabrique de UnitMotionEventData : alloue 0x84 octets et initialise unité, repère et mouvement. | sûr |
| `s32 *UnitMotionDataClass_GetName(void)` | `0x020c8538` | Renvoie le nom de classe 'UnitMotionEventData'. Classe UnitMotionData du moteur 3D. | sûr |
| `s32 *WaitEvent_GetStaticClassSlot(void)` | `0x020c8544` | Renvoie l'adresse globale 020cfaa8 liée à WaitEvent ; rôle exact inconnu. | à vérifier |
| `void WaitEvent_TouchStatic(void)` | `0x020c8550` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c8544. | à vérifier |
| `void WaitEventClass_CreateInstance(void)` | `0x020c85fc` | Fabrique de la classe WaitEvent (0x1C octets). Classe WaitEvent du moteur 3D. | sûr |
| `s32 *WaitEventClass_GetName(void)` | `0x020c861c` | Renvoie le nom de classe 'WaitEvent'. Classe WaitEvent du moteur 3D. | sûr |
| `s32 *WaitEventData_GetStaticClassSlot(void)` | `0x020c8628` | Renvoie l'adresse globale 020cfab4 liée à WaitEventData ; rôle exact inconnu. | à vérifier |
| `void WaitEventData_TouchStatic(void)` | `0x020c8634` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c8628. | à vérifier |
| `s32 **WaitEventDataClass_CreateInstance(void)` | `0x020c86e0` | Fabrique de WaitEventData (0x14 octets). Classe WaitEventData du moteur 3D. | sûr |
| `s32 *WaitEventDataClass_GetName(void)` | `0x020c870c` | Renvoie le nom de classe 'WaitEventData'. Classe WaitEventData du moteur 3D. | sûr |
| `s32 *SoundEvent_GetStaticClassSlot(void)` | `0x020c8718` | Renvoie l'adresse globale 020cfac0 liée à SoundEvent ; rôle exact inconnu. | à vérifier |
| `void SoundEvent_TouchStatic(void)` | `0x020c8724` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c8718. | à vérifier |
| `void SoundEventClass_CreateInstance(void)` | `0x020c8820` | Fabrique de la classe SoundEvent (0x20 octets). Classe SoundEvent du moteur 3D. | sûr |
| `s32 *SoundEventClass_GetName(void)` | `0x020c8840` | Renvoie le nom de classe 'SoundEvent'. Classe SoundEvent du moteur 3D. | sûr |
| `s32 *SoundEventData_GetStaticClassSlot(void)` | `0x020c884c` | Renvoie l'adresse globale 020cfacc liée à SoundEventData ; rôle exact inconnu. | à vérifier |
| `void SoundEventData_TouchStatic(void)` | `0x020c8858` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c884c. | à vérifier |
| `s32 **SoundEventDataClass_CreateInstance(void)` | `0x020c892c` | Fabrique de SoundEventData (0x1C octets). Classe SoundEventData du moteur 3D. | sûr |
| `s32 *SoundEventDataClass_GetName(void)` | `0x020c8958` | Renvoie le nom de classe 'SoundEventData'. Classe SoundEventData du moteur 3D. | sûr |
| `s32 *EventBootEvent_GetStaticClassSlot(void)` | `0x020c8964` | Renvoie l'adresse globale 020cfad8 liée à EventBootEvent ; rôle exact inconnu. | à vérifier |
| `void EventBootEvent_TouchStatic(void)` | `0x020c8970` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c8964. | à vérifier |
| `void EventBootEventClass_CreateInstance(void)` | `0x020c8ae4` | Fabrique de la classe EventBootEvent (0x28 octets). Classe EventBootEvent du moteur 3D. | sûr |
| `s32 *EventBootEventClass_GetName(void)` | `0x020c8b04` | Renvoie le nom de classe 'EventBootEvent'. Classe EventBootEvent du moteur 3D. | sûr |
| `s32 *EventBootData_GetStaticClassSlot(void)` | `0x020c8b10` | Renvoie l'adresse globale 020cfae4 liée à EventBootEventData ; rôle exact inconnu. | à vérifier |
| `void EventBootData_TouchStatic(void)` | `0x020c8b1c` | Méthode virtuelle qui ne fait qu'appeler l'accesseur statique 020c8b10. | à vérifier |
| `void *EventBootDataClass_CreateInstance(void)` | `0x020c8c14` | Fabrique de EventBootEventData (0x24 octets). Classe EventBootData du moteur 3D. | sûr |
| `s32 *EventBootDataClass_GetName(void)` | `0x020c8c54` | Renvoie le nom de classe 'EventBootEventData'. Classe EventBootData du moteur 3D. | sûr |
| `void *AikyoEffect_DestructManager(void *self)` | `0x020cb7ac` | Destructeur statique du gestionnaire d'effets : libère sa liste (+0x648). | sûr |
| `void SceneData_ForceLinkTypes(void)` | `0x020cb7c4` | Construit et détruit chaque type de données si 020d0150 vaut 1 : sert à forcer l'édition des liens. | probable |
| `void SinFCurveData_ConstructLocal(SinFCurveData *self)` | `0x020cba48` | Constructeur en ligne de SinFCurveData (vtable 020cdbb8) pour l'édition des liens. | probable |
| `void EnvelopeFCurveData_ConstructLocal(EnvelopeFCurveData *self)` | `0x020cba64` | Constructeur en ligne d'EnvelopeFCurveData : vide ses quatre tableaux. | probable |
| `void LightWaveFCurveData_ConstructLocal(LightWaveFCurveData *self)` | `0x020cba8c` | Constructeur en ligne de LightWaveFCurveData : tableau de clés vide. | probable |
| `void KeyingColorData_ConstructLocal(KeyingColorData *self)` | `0x020cbab4` | Constructeur en ligne de KeyingColorCurveData : tableau de clés vide. | probable |
| `void LightWaveMotion_ConstructLocal(LightWaveMotion *self)` | `0x020cbad4` | Constructeur en ligne de LightWaveMotionData : tableau de clés vide. | probable |
| `s32 **GifTextureData_ConstructLocal(s32 **self)` | `0x020cbafc` | Constructeur en ligne de GifTextureData : base animation de texture puis vtable. | sûr |
| `s32 **NceTextureData_ConstructLocal(s32 **self)` | `0x020cbb1c` | Constructeur en ligne de NceTextureData : base animation de texture puis vtable. | sûr |
| `void WavefrontObjData_ConstructLocal(WavefrontObjData *self)` | `0x020cbb3c` | Constructeur en ligne de WavefrontObjData : tableau d'images vide. | sûr |
| `void NceAnimData_ConstructLocal(NceAnimData *self)` | `0x020cbb5c` | Constructeur en ligne de NceAnimData : deux descripteurs de blocs vides. | sûr |
| `ObjMotionData_ConstructLocal` | `0x020cbb8c` | Constructeur en ligne des données d'événement de modèle animé. | probable |
| `NceMotionData_ConstructLocal` | `0x020cbc84` | Constructeur en ligne des données d'événement de sprite animé. | probable |
| `s32 **FCurveEventData_ConstructLocal(s32 **self)` | `0x020cbd84` | Constructeur en ligne de CameraFCurveEventData. Classe FCurveEventData du moteur 3D. | probable |
| `s32 **CameraMotionData_ConstructLocal(s32 **self)` | `0x020cbda4` | Constructeur en ligne de CameraMotionEventData. Classe CameraMotionData du moteur 3D. | probable |
| `void *CameraSettingData_ConstructLocal(CameraSettingData *self)` | `0x020cbdc4` | Constructeur en ligne de CameraSettingEventData. Classe CameraSettingData du moteur 3D. | probable |
| `s32 **CameraResetData_ConstructLocal(s32 **self)` | `0x020cbdf4` | Constructeur en ligne de CameraResetEventData. Classe CameraResetData du moteur 3D. | probable |
| `void *PivotMotionData_ConstructLocal(PivotMotionData *self)` | `0x020cbe14` | Constructeur en ligne de PivotMotionEventData. Classe PivotMotionData du moteur 3D. | probable |
| `s32 **CameraColorData_ConstructLocal(s32 **self)` | `0x020cbec0` | Constructeur en ligne de CameraColorEventData. Classe CameraColorData du moteur 3D. | probable |
| `void *UnitShadowData_ConstructLocal(UnitShadowData *self)` | `0x020cbee0` | Constructeur en ligne de UnitShadowChangeEventData. Classe UnitShadowData du moteur 3D. | probable |
| `void *UnitAnimData_ConstructLocal(UnitAnimData *self)` | `0x020cbf0c` | Constructeur en ligne de UnitAnimChangeEventData. Classe UnitAnimData du moteur 3D. | probable |
| `void *UnitColorData_ConstructLocal(UnitColorData *self)` | `0x020cbf38` | Constructeur en ligne de UnitColorEventData. Classe UnitColorData du moteur 3D. | probable |
| `void *UnitMotionData_ConstructLocal(UnitMotionData *self)` | `0x020cbf64` | Constructeur en ligne de UnitMotionEventData. Classe UnitMotionData du moteur 3D. | probable |
| `s32 **SoundEventData_ConstructLocal(s32 **self)` | `0x020cc01c` | Constructeur en ligne de SoundEventData. Classe SoundEventData du moteur 3D. | probable |
| `s32 **WaitEventData_ConstructLocal(s32 **self)` | `0x020cc03c` | Constructeur en ligne de WaitEventData. Classe WaitEventData du moteur 3D. | probable |
| `void *EventBootData_ConstructLocal(EventBootData *self)` | `0x020cc05c` | Constructeur en ligne de EventBootEventData. Classe EventBootData du moteur 3D. | probable |
| `__sinit_ov004_020cce38` | `0x020cce38` | Initialisation statique : enregistre la classe TextureMemory dans le registre des classes. | sûr |
| `__sinit_ov004_020cce60` | `0x020cce60` | Initialisation statique : enregistre la classe TextureImagePool dans le registre des classes. | sûr |
| `__sinit_ov004_020cce88` | `0x020cce88` | Initialisation statique : enregistre la classe TexturePltPool dans le registre des classes. | sûr |
| `__sinit_ov004_020cceb0` | `0x020cceb0` | Initialisation statique : enregistre la classe GEngine dans le registre des classes. | sûr |
| `__sinit_ov004_020cced8` | `0x020cced8` | Initialisation statique : enregistre la classe KeyingFCurveData dans le registre des classes. | sûr |
| `__sinit_ov004_020ccf00` | `0x020ccf00` | Initialisation statique : enregistre la classe SinFCurveData dans le registre des classes. | sûr |
| `__sinit_ov004_020ccf28` | `0x020ccf28` | Initialisation statique : enregistre la classe EnvelopeFCurveData dans le registre des classes. | sûr |
| `__sinit_ov004_020ccf50` | `0x020ccf50` | Initialisation statique : enregistre la classe LightWaveFCurveData dans le registre des classes. | sûr |
| `__sinit_ov004_020ccf78` | `0x020ccf78` | Initialisation statique : enregistre la classe KeyingColorCurveData dans le registre des classes. | sûr |
| `__sinit_ov004_020ccfa0` | `0x020ccfa0` | Initialisation statique : enregistre la classe KeyingMotionData dans le registre des classes. | sûr |
| `__sinit_ov004_020ccfc8` | `0x020ccfc8` | Initialisation statique : enregistre la classe LightWaveMotionData dans le registre des classes. | sûr |
| `__sinit_ov004_020ccff0` | `0x020ccff0` | Initialisation statique : enregistre la classe GifTextureData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd018` | `0x020cd018` | Initialisation statique : enregistre la classe NceTextureData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd040` | `0x020cd040` | Initialisation statique : enregistre la classe WavefrontObjData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd068` | `0x020cd068` | Initialisation statique : enregistre la classe NceAnimData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd090` | `0x020cd090` | Initialisation statique : enregistre la classe BattleUnitPool dans le registre des classes. | sûr |
| `__sinit_ov004_020cd0b8` | `0x020cd0b8` | Initialisation statique : enregistre la classe BattleEffectData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd0e0` | `0x020cd0e0` | Initialisation statique : enregistre la classe ObjMotionEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd108` | `0x020cd108` | Initialisation statique : enregistre la classe ObjMotionEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd130` | `0x020cd130` | Initialisation statique : enregistre la classe NceMotionEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd158` | `0x020cd158` | Initialisation statique : enregistre la classe NceMotionEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd180` | `0x020cd180` | Initialisation statique : enregistre la classe CameraMotionEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd1a8` | `0x020cd1a8` | Initialisation statique : enregistre la classe CameraMotionEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd1d0` | `0x020cd1d0` | Initialisation statique : enregistre la classe CameraFCurveEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd1f8` | `0x020cd1f8` | Initialisation statique : enregistre la classe CameraFCurveEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd220` | `0x020cd220` | Initialisation statique : enregistre la classe CameraSettingEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd248` | `0x020cd248` | Initialisation statique : enregistre la classe CameraSettingEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd270` | `0x020cd270` | Initialisation statique : enregistre la classe CameraResetEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd298` | `0x020cd298` | Initialisation statique : enregistre la classe CameraResetEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd2c0` | `0x020cd2c0` | Initialisation statique : enregistre la classe PivotMotionEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd2e8` | `0x020cd2e8` | Initialisation statique : enregistre la classe PivotMotionEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd310` | `0x020cd310` | Initialisation statique : enregistre la classe CameraColorEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd338` | `0x020cd338` | Initialisation statique : enregistre la classe CameraColorEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd360` | `0x020cd360` | Initialisation statique : enregistre la classe UnitShadowChangeEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd388` | `0x020cd388` | Initialisation statique : enregistre la classe UnitShadowChangeEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd3b0` | `0x020cd3b0` | Initialisation statique : enregistre la classe UnitAnimChangeEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd3d8` | `0x020cd3d8` | Initialisation statique : enregistre la classe UnitAnimChangeEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd400` | `0x020cd400` | Initialisation statique : enregistre la classe UnitColorEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd428` | `0x020cd428` | Initialisation statique : enregistre la classe UnitColorEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd450` | `0x020cd450` | Initialisation statique : enregistre la classe UnitMotionEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd478` | `0x020cd478` | Initialisation statique : enregistre la classe UnitMotionEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd4a0` | `0x020cd4a0` | Initialisation statique : enregistre la classe WaitEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd4c8` | `0x020cd4c8` | Initialisation statique : enregistre la classe WaitEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd4f0` | `0x020cd4f0` | Initialisation statique : enregistre la classe SoundEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd518` | `0x020cd518` | Initialisation statique : enregistre la classe SoundEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd540` | `0x020cd540` | Initialisation statique : enregistre la classe EventBootEvent dans le registre des classes. | sûr |
| `__sinit_ov004_020cd568` | `0x020cd568` | Initialisation statique : enregistre la classe EventBootEventData dans le registre des classes. | sûr |
| `__sinit_ov004_020cd590` | `0x020cd590` | Initialisation statique du gestionnaire d'effets : liste vide et destructeur global enregistré. | sûr |

### ov110

Films, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Movie_ConstructStreamBase(s32 **stream)` | `0x020e1500` | Constructeur C++ : installe la vtable de la classe de flux de base dans arg0. | probable |
| `s32 **Movie_DeleteStreamBase(s32 **stream)` | `0x020e1510` | Destructeur C++ avec libération : remet la vtable de base, appelle delete et renvoie arg0. | probable |
| `s32 **Movie_DestructFileStream(s32 **stream)` | `0x020e17d0` | Destructeur C++ du flux fichier : remet les vtables puis libère l'objet. | probable |
| `void Movie_DestructFileStreamNoFree(s32 **stream)` | `0x020e25f4` | Destructeur C++ du flux fichier sans libération : remet les vtables. | probable |

### ov123

Réseau, 125 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `u32 *WifiSetupStatic_GetRoot(void)` | `0x020ce8e0` | Renvoie la racine de la liste des objets statiques (création différée). | probable |
| `void *WifiSetupStatic_Register(void *node)` | `0x020ce918` | Enregistre un objet statique dans la liste. | probable |
| `s32 **WifiSetupUser_Ctor(s32 **user)` | `0x020cf004` | Constructeur de l'objet des données utilisateur Wi-Fi. | probable |
| `void WifiSetupUser_Dtor(void)` | `0x020cf040` | Destructeur vide de l'objet des données utilisateur. | probable |
| `s32 WifiSetupUser_DeletingDtor(s32 user)` | `0x020cf044` | Destructeur qui libère ensuite l'objet des données utilisateur. | sûr |
| `void WifiSetupUser_EmptyA(void)` | `0x020cf320` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `void WifiSetupUser_EmptyB(void)` | `0x020cf3dc` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `Obj *WifiSetupMessages_Ctor(Obj *p)` | `0x020cf3e0` | Constructeur des deux jeux de messages serveur. | probable |
| `void *WifiSetupMessages_Dtor(WifiSetupMessages *self)` | `0x020cf460` | Destructeur des messages serveur pour le client Wi-Fi du jeu. | probable |
| `void *WifiSetupMessages_DeletingDtor(WifiSetupMessages *self)` | `0x020cf47c` | Destructeur des messages serveur avec libération mémoire. | probable |
| `void WifiSetupMessages_CallSlot13(void *a, VA *o)` | `0x020cf62c` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `void WifiSetupMessages_CallSlot13B(void *a, VA *o)` | `0x020cf6a0` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `void WifiSetupMessages_CallSlot13C(void *a, VA *o)` | `0x020cf794` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `void WifiSetupStream_EmptyHookA(void)` | `0x020cf80c` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `void WifiSetupStream_EmptyHookB(void)` | `0x020cf810` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `s32 WifiSetupStream_ReturnZeroA(void)` | `0x020cf814` | Méthode virtuelle par défaut qui renvoie 0. | à vérifier |
| `void WifiSetupStream_EmptyHookC(void)` | `0x020cf81c` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `s32 WifiSetupStream_ReturnZeroB(void)` | `0x020cf820` | Méthode virtuelle par défaut qui renvoie 0. | à vérifier |
| `s32 WifiSetupStream_DeletingDtorA(s32 stream)` | `0x020cf828` | Destructeur de classe de base avec libération mémoire. | probable |
| `void WifiSetupStream_EmptyHookD(void)` | `0x020cf83c` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `s32 WifiSetupStream_DeletingDtorB(s32 stream)` | `0x020cf840` | Destructeur de classe de base avec libération mémoire. | probable |
| `s32 WifiSetupStream_DeletingDtorC(s32 stream)` | `0x020cf854` | Destructeur de classe de base avec libération mémoire. | probable |
| `void WifiSetupStream_EmptyHookE(void)` | `0x020cf868` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `void WifiSetupCondition_Ctor(WifiSetupCondition *self)` | `0x020cf8bc` | Constructeur d'une condition de déblocage pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupCondition_Dtor(void)` | `0x020cf8e0` | Destructeur vide d'une condition pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupCondition_DeletingDtor(s32 self)` | `0x020cf8e4` | Destructeur d'une condition avec libération pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupCondition_Empty(void)` | `0x020cf9f8` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `void WifiSetupEntry_Ctor(WifiSetupEntry *self)` | `0x020cf9fc` | Constructeur d'une entrée d'offre (0x28 octets). | probable |
| `void WifiSetupEntry_Dtor(void)` | `0x020cfa24` | Destructeur vide d'une entrée pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupEntry_DeletingDtor(s32 self)` | `0x020cfa28` | Destructeur d'une entrée avec libération pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupEntry_Empty(void)` | `0x020cfae8` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `void *WifiSetupEntryList_Ctor(WifiSetupEntryList *self)` | `0x020cfaec` | Constructeur d'une liste de cinq entrées. | probable |
| `s32 WifiSetupEntryList_Dtor(s32 self)` | `0x020cfb40` | Destructeur d'une liste d'entrées pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupEntryList_DeletingDtor(s32 self)` | `0x020cfb68` | Destructeur d'une liste d'entrées avec libération. | probable |
| `void WifiSetupEntryList_Empty(void)` | `0x020cfc54` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `void *WifiSetupOffer_Ctor(WifiSetupOffer *self)` | `0x020cfc58` | Constructeur d'une offre téléchargeable (0x1B8 octets). | probable |
| `s32 WifiSetupOffer_Dtor(s32 self)` | `0x020cfca0` | Destructeur d'une offre pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupOffer_DeletingDtor(s32 self)` | `0x020cfcc8` | Destructeur d'une offre avec libération pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupOffer_Empty(void)` | `0x020cfd8c` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `WifiSetupTextPage_Ctor` | `0x020cfd90` | Constructeur d'une page de texte vide (6 langues, 5 lignes). | probable |
| `void WifiSetupTextPage_Dtor(void)` | `0x020cfdf0` | Destructeur vide d'une page de texte. | probable |
| `s32 WifiSetupTextPage_DeletingDtor(s32 page)` | `0x020cfdf4` | Destructeur d'une page de texte avec libération. | probable |
| `void WifiSetupTextPage_Empty(void)` | `0x020cfedc` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `void *WifiSetupCatalog_Ctor(WifiSetupCatalog *self)` | `0x020cfee0` | Constructeur du catalogue d'offres téléchargeables pour le client Wi-Fi du jeu. | probable |
| `void *WifiSetupCatalog_Dtor(WifiSetupCatalog *self)` | `0x020cff84` | Destructeur du catalogue pour le client Wi-Fi du jeu. | probable |
| `void *WifiSetupCatalog_DeletingDtor(WifiSetupCatalog *self)` | `0x020cffe8` | Destructeur du catalogue avec libération pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupCatalog_CallSlot13(void *a, VA *o)` | `0x020d024c` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `void WifiSetupCatalog_CallSlot13B(void *a, VA *o)` | `0x020d02c0` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `void WifiSetupCatalog_CallSlot13C(void *a, VA *o)` | `0x020d03b4` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `void WifiSetupCatalog_Empty(void)` | `0x020d0534` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `void WifiSetupNews_Ctor(WifiSetupNews *self)` | `0x020d0538` | Constructeur du petit objet d'annonce serveur. | probable |
| `void *WifiSetupNews_Dtor(WifiSetupNews *self)` | `0x020d0584` | Destructeur de l'objet d'annonce pour le client Wi-Fi du jeu. | probable |
| `void *WifiSetupNews_DeletingDtor(WifiSetupNews *self)` | `0x020d059c` | Destructeur de l'objet d'annonce avec libération. | probable |
| `void WifiSetupNews_CallSlot13(void *a, VA *o)` | `0x020d061c` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `void WifiSetupNews_CallSlot13B(void *a, VA *o)` | `0x020d0688` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `void WifiSetupNews_CallSlot13C(void *a, VA *o)` | `0x020d0764` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `void WifiSetupNews_CallSlot13D(void *a, VA *o)` | `0x020d0824` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `s32 WifiSetupNews_CallSlot17(void *a, void *b, VA *o)` | `0x020d083c` | Appelle la méthode virtuelle numéro 17. | à vérifier |
| `void WifiSetupNews_Empty(void)` | `0x020d0858` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `s32 WifiSetupSerial_DeletingDtor(s32 serial)` | `0x020d085c` | Destructeur d'interface avec libération mémoire pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupSerial_Empty(void)` | `0x020d0870` | Méthode virtuelle vide partagée pour le client Wi-Fi du jeu. | à vérifier |
| `WifiSetupNews_DeletingDtorThunk` | `0x020d0874` | Ajuste this puis saute au destructeur libérant de l'annonce. | sûr |
| `WifiSetupNews_DeserializeThunk` | `0x020d0884` | Ajuste this puis saute à la lecture de l'annonce. | sûr |
| `WifiSetupNews_DtorThunk` | `0x020d0894` | Ajuste this puis saute au destructeur de l'annonce. | sûr |
| `void WifiSetupScore_Ctor(void *score)` | `0x020d08a4` | Constructeur d'un enregistrement de score (0x18 octets). | probable |
| `void WifiSetupScore_Dtor(void)` | `0x020d08f4` | Destructeur vide d'un score pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupScore_DeletingDtor(s32 score)` | `0x020d08f8` | Destructeur d'un score avec libération pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupScore_Empty(void)` | `0x020d09dc` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `WifiSetupScore_DeletingDtorThunk` | `0x020d09e0` | Ajuste this puis saute au destructeur libérant du score. | sûr |
| `WifiSetupScore_DeserializeThunk` | `0x020d09f0` | Ajuste this puis saute à la lecture du score. | sûr |
| `WifiSetupScore_DtorThunk` | `0x020d0a00` | Ajuste this puis saute au destructeur du score. | sûr |
| `void *WifiSetupRankEntry_Ctor(void *entry)` | `0x020d0a10` | Constructeur d'une entrée de classement (0x4C octets). | probable |
| `s32 WifiSetupRankEntry_Dtor(s32 entry)` | `0x020d0a90` | Destructeur d'une entrée de classement pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupRankEntry_DeletingDtor(s32 entry)` | `0x020d0ab0` | Destructeur d'une entrée de classement avec libération. | probable |
| `void WifiSetupRankEntry_Empty(void)` | `0x020d0c2c` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `WifiSetupRankEntry_DeletingDtorThunk` | `0x020d0c30` | Ajuste this puis saute au destructeur libérant de l'entrée. | sûr |
| `WifiSetupRankEntry_DeserializeThunk` | `0x020d0c40` | Ajuste this puis saute à la lecture de l'entrée. | sûr |
| `WifiSetupRankEntry_DtorThunk` | `0x020d0c50` | Ajuste this puis saute au destructeur de l'entrée. | sûr |
| `void *WifiSetupRecord_Ctor(void *record)` | `0x020d0c60` | Constructeur d'un record de carte (0x60 octets). | probable |
| `s32 WifiSetupRecord_Dtor(s32 record)` | `0x020d0cdc` | Destructeur d'un record de carte pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupRecord_DeletingDtor(s32 record)` | `0x020d0cfc` | Destructeur d'un record avec libération pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupRecord_Empty(void)` | `0x020d0f50` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `WifiSetupRecord_DeletingDtorThunk` | `0x020d0f54` | Ajuste this puis saute au destructeur libérant du record. | sûr |
| `WifiSetupRecord_DeserializeThunk` | `0x020d0f64` | Ajuste this puis saute à la lecture du record. | sûr |
| `WifiSetupRecord_DtorThunk` | `0x020d0f74` | Ajuste this puis saute au destructeur du record. | sûr |
| `void *WifiSetupProfile_Ctor(WifiSetupProfile *self)` | `0x020d0f84` | Constructeur du profil de classement du joueur. | probable |
| `void *WifiSetupProfile_Dtor(WifiSetupProfile *self)` | `0x020d10a8` | Destructeur du profil pour le client Wi-Fi du jeu. | probable |
| `void *WifiSetupProfile_DeletingDtor(WifiSetupProfile *self)` | `0x020d1104` | Destructeur du profil avec libération pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupProfile_EmptyA(void)` | `0x020d1450` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `void WifiSetupProfile_EmptyB(void)` | `0x020d1568` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `void WifiSetupProfile_CallSlot13(void *a, VA *o)` | `0x020d15d8` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `void WifiSetupProfile_CallSlot13B(void *a, VA *o)` | `0x020d1644` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `void WifiSetupProfile_CallSlot13C(void *a, VA *o)` | `0x020d1720` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `void WifiSetupProfile_CallSlot13D(void *a, VA *o)` | `0x020d1828` | Appelle la méthode virtuelle numéro 13. | à vérifier |
| `s32 WifiSetupProfile_CallSlot20(void *a, void *b, VA *o)` | `0x020d1840` | Appelle la méthode virtuelle numéro 20. | à vérifier |
| `void WifiSetupProfile_EmptyC(void)` | `0x020d185c` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `WifiSetupProfile_DeletingDtorThunk` | `0x020d1860` | Ajuste this puis saute au destructeur libérant du profil. | sûr |
| `WifiSetupProfile_DeserializeThunk` | `0x020d1870` | Ajuste this puis saute à la lecture du profil. | sûr |
| `WifiSetupProfile_DtorThunk` | `0x020d1880` | Ajuste this puis saute au destructeur du profil. | sûr |
| `void WifiSetupInet_Ctor(WifiSetupInet *self)` | `0x020d1890` | Constructeur de l'objet de connexion internet. | probable |
| `void WifiSetupInet_Dtor(void)` | `0x020d18a8` | Destructeur vide de la connexion internet. | probable |
| `s32 WifiSetupInet_DeletingDtor(s32 self)` | `0x020d18ac` | Destructeur de la connexion internet avec libération. | probable |
| `void WifiSetupLogin_Ctor(WifiSetupLogin *self)` | `0x020d196c` | Constructeur de l'objet de connexion au compte. | probable |
| `void WifiSetupLogin_Dtor(void)` | `0x020d1984` | Destructeur de l'objet de connexion au compte. | probable |
| `s32 WifiSetupLogin_DeletingDtor(s32 self)` | `0x020d1988` | Destructeur avec libération de l'objet de connexion. | probable |
| `void WifiSetupStorage_Ctor(void *storage)` | `0x020d1a9c` | Constructeur de l'objet de stockage en ligne. | probable |
| `void WifiSetupStorage_Dtor(void)` | `0x020d1ac4` | Destructeur du stockage en ligne pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupStorage_DeletingDtor(s32 storage)` | `0x020d1ac8` | Destructeur du stockage avec libération pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupSequencer_Ctor(u8 *sequencer, s32 subsystem1, s32 subsystem2, s32 subsystem3, s32 subsystem4, s32 subsystem5, s32 subsystem6, s32 subsystem7, s32 subsystem8)` | `0x020d1cf8` | Constructeur du séquenceur : relie les huit sous-systèmes Wi-Fi. | sûr |
| `void *WifiSetupSequencer_Dtor(void *sequencer)` | `0x020d1d48` | Destructeur du séquenceur pour le client Wi-Fi du jeu. | probable |
| `void *WifiSetupSequencer_DeletingDtor(void *sequencer)` | `0x020d1d60` | Destructeur du séquenceur avec libération pour le client Wi-Fi du jeu. | probable |
| `s32 *WifiSetupStatic_GetData(void)` | `0x020d2634` | Renvoie la racine statique globale pour le client Wi-Fi du jeu. | à vérifier |
| `s32 WifiSetupPlatform_Acquire(void)` | `0x020d2640` | Crée ou réutilise l'objet plateforme unique (compteur de références). | probable |
| `s32 WifiSetupPlatform_Get(void)` | `0x020d2688` | Renvoie le pointeur vers l'objet plateforme. | probable |
| `void WifiSetupPlatform_Release(void)` | `0x020d2698` | Libère une référence sur l'objet plateforme. | probable |
| `void WifiSetupPlatform_GetRoot(void)` | `0x020d26e4` | Enveloppe qui renvoie la racine statique. | à vérifier |
| `void WifiSetupPlatform_Ctor(s32 **self)` | `0x020d2928` | Constructeur de l'objet plateforme pour le client Wi-Fi du jeu. | probable |
| `void WifiSetupPlatform_Dtor(void)` | `0x020d2938` | Destructeur vide de la plateforme pour le client Wi-Fi du jeu. | probable |
| `s32 WifiSetupPlatform_DeletingDtor(s32 self)` | `0x020d293c` | Destructeur de la plateforme avec libération. | probable |
| `void WifiSetupPlatform_Empty(void)` | `0x020d29ec` | Méthode virtuelle vide pour le client Wi-Fi du jeu. | à vérifier |
| `void WifiSetupPlatform_Create(void)` | `0x020d2bf0` | Alloue l'objet plateforme (0x720 octets) pour le client Wi-Fi du jeu. | probable |
| `s32 *WifiSetupPlatform_GetName(void)` | `0x020d2c0c` | Renvoie la chaîne de nom WiFiSystem. | sûr |
| `void *WifiSetupSystem_Dtor(void *system)` | `0x020d2cfc` | Destructeur du système Wi-Fi pour le client Wi-Fi du jeu. | probable |
| `void *WifiSetupSystem_DeletingDtor(void *system)` | `0x020d2d8c` | Destructeur du système Wi-Fi avec libération. | probable |
| `__sinit_ov123_020d97f4` | `0x020d97f4` | Initialisation statique de la racine de liste avant le lancement de l'overlay. | sûr, original |
