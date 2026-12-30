# Fichiers et archives

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Presque toutes les données sont dans `data/skana.dat`, une archive en arborescence : on désigne un fichier par une suite d'indices, par exemple `5/9/0` (masque de la carte de zone) ou `11/n*2` (film n). `GetFilePosForSkana` (`0x02046ae0`) trouve la position, `ReadAnaFile` (`0x02046984`) lit, `ReadFileAndUncomp` (`0x02046e20`) lit et décompresse (LZ). Le moteur 3D (`ov004`) lit en plus `Archive.sar` avec sa table `Archive.sar.mat`.

### Pour un mod

- **Remplacer un fichier au vol** : accrochez `ReadAnaFile` (`0x02046984`) (premier argument = profondeur, deuxième = adresse du tableau d'indices u32) et, pour vos indices, modifiez le tampon rendu. Autre voie : `nds.on_rom_read`.
- **Langue** : `changePosNoForOverSea` (`0x02047008`) redirige certains chemins selon la langue (`gLanguage`) ; c'est là que se branche une traduction.
- Les fichiers `/data/*.dat` des menus passent par les fonctions `File_...` et `ReadFileStream`.

## Toutes les fonctions

97 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [ov000](#ov000), [ov004](#ov004), [ov109](#ov109), [ov110](#ov110), [ov111](#ov111), [ov112](#ov112), [ov113](#ov113), [ov114](#ov114), [ov115](#ov115), [ov116](#ov116), [ov117](#ov117), [ov118](#ov118), [ov119](#ov119), [ov120](#ov120), [ov121](#ov121), [ov122](#ov122), [ov123](#ov123).

### main

Module principal, 6 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void File_LoadUnitParamTables(s32 tableSet)` | `0x0200109c` | Recharge les tables de paramètres (+4 unités, +8) depuis skana.dat ; arg0 = 1 prend le jeu alternatif (entrées 0xD et 0xE au lieu de 0 et 2). | probable |
| `s32 File_LoadDatabaseTable(u32 param_1, s32 *param_2)` | `0x02001598` | Charge depuis skana.dat la table arg0 du groupe (5, 2) ; arg1 reçoit la taille. Retourne un bloc alloué sur le tas. | sûr |
| `void File_OpenSkanaArchive(void)` | `0x02002d98` | Ouvre /data/skana.dat (archive des données du jeu) et vérifie la signature ANAG ; arrête la console si elle manque. | sûr |
| `s32 File_LoadSkanaEntry(s32 depth, s32 indexPath, s32 *outSize)` | `0x02002e48` | Charge une entrée de skana.dat : arg0 = profondeur, arg1 = chemin d’indices, arg2 reçoit la taille. Retourne un bloc alloué. | sûr |
| `u32 File_FindSkanaEntry(s32 n, u32 *p, s32 *out)` | `0x02002eb0` | Parcourt les tables d’offsets imbriquées de skana.dat (chemin arg1, profondeur arg0) ; retourne l’offset et écrit la taille dans arg2. | sûr |
| `s32 File_LoadSkanaEntryLz(s32 depth, s32 indexPath, u32 *outSize)` | `0x02002fe4` | Charge une entrée compressée LZ77 de skana.dat, alloue et décompresse ; arg2 reçoit la taille décompressée (en-tête >> 8). | sûr |

### ov000

Jeu, toujours chargé, 7 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void *ReadAnaFile(s32 a, s32 b, s32 *size)` | `0x02046984` | Lit un fichier de l'archive skana : arg0 = profondeur, arg1 = tableau d'indices, arg2 = taille en sortie ; renvoie un tampon alloué. | sûr, original |
| `s32 ReadAnaFileOfsSize(s32 ofs, s32 buf, s32 size)` | `0x02046a14` | Lit arg2 octets à la position arg0 de l'archive skana vers le tampon arg1 ; renvoie 1 si réussi. | sûr, original |
| `s32 ReadAnaFileNowSeekPos(void *dst, void *size)` | `0x02046a98` | Lit arg1 octets depuis la position courante de l'archive skana vers arg0 ; renvoie 1 si réussi. | sûr, original |
| `u32 GetFilePosForSkana(s32 count, u32 *cur, s32 *out, ...)` | `0x02046ae0` | Parcourt la table hiérarchique de l'archive skana : arg0 = profondeur, arg1 = indices ; renvoie la position du fichier et sa taille par arg2. | sûr, original |
| `unsigned int CountFileKazu(int depth, unsigned int *indices, ...)` | `0x02046c74` | Renvoie le nombre d'entrées d'un dossier de l'archive skana désigné par une profondeur et un tableau d'indices. | sûr, original |
| `void *ReadFileAndUncomp(s32 archive, s32 fileNo, u32 *size, s32 unused)` | `0x02046e20` | Lit un fichier skana compressé LZ (8 bits) et renvoie un tampon décompressé ; taille écrite par arg2 (tirée de l'en-tête). | sûr, original |
| `s32 *changePosNoForOverSea(s32 *in, s32 *cnt, s32 *out)` | `0x02047008` | Redirige certains chemins skana vers la version de la langue (gLanguage) : textes et graphismes traduits. Renvoie le chemin modifié ou l'original. | sûr, original |

### ov004

Moteur 3D et scènes, 55 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void DataStream_Init(DataStream *self, void *blob)` | `0x020b9a04` | Initialise le lecteur de données sérialisées : table d'objets vide, curseur de lecture = arg1+4. | probable |
| `SerialObject *DataStream_ReadObject(DataStream *s)` | `0x020b9a20` | Lit un objet sérialisé : 'null', référence 'ref ' vers un objet déjà lu, ou nom de classe instancié puis chargé. | sûr |
| `void DataStream_LoadInto(s32 stream, void **object)` | `0x020b9c64` | Appelle la méthode virtuelle de chargement (+0x14) de l'objet arg1 avec le flux arg0. | probable |
| `void DataStream_ReadBlob(DataBlob *out, u8 *stream)` | `0x020b9c84` | Lit un bloc binaire : longueur sur 16 bits puis données alignées sur 4 ; renvoie pointeur et taille. | sûr |
| `s32 DataStream_ReadBool(DataStream *stream)` | `0x020b9cd8` | Lit un octet du flux (curseur +0xC) et renvoie 1 s'il est non nul. | sûr |
| `s16 DataStream_ReadS16(void *self)` | `0x020b9cf4` | Lit un entier signé 16 bits au curseur +0xC du flux et avance. | sûr |
| `s32 DataStream_ReadS32(void *self)` | `0x020b9d08` | Lit un entier 32 bits au curseur +0xC du flux et avance. | sûr |
| `void DataStream_ReadFx32(s32 *out, Ov004Stream *s)` | `0x020b9d1c` | Lit une valeur 32 bits (virgule fixe) du flux dans arg0 et avance. | sûr |
| `s32 DataStream_ReadBytes(DataStream *self, s32 size)` | `0x020b9d30` | Renvoie le pointeur courant du flux puis avance le curseur de arg1 octets. | sûr |
| `void DataStream_Skip(DataStream *self, s32 size)` | `0x020b9d44` | Avance le curseur de lecture du flux de arg1 octets. | sûr |
| `void DataStream_ReadColor4(unsigned char *color, struct DataStream *stream)` | `0x020b9d54` | Lit quatre octets du flux (couleur RVBA probable) dans arg0. | sûr |
| `void DataStream_ReadVec3(s32 *outVec, s32 stream)` | `0x020b9da0` | Lit trois valeurs 16.16 du flux (vecteur x, y, z) dans arg0. | sûr |
| `s32 **BlockFile_Construct(s32 **self)` | `0x020c8c60` | Constructeur d'un lecteur de fichier à sections étiquetées (vtable 020cf5e8). | sûr |
| `void BlockFile_Destruct(void)` | `0x020c8c80` | Destructeur vide du lecteur de fichier à sections. | sûr |
| `s32 BlockFile_DeleteDtor(s32 self)` | `0x020c8c84` | Destructeur avec libération du lecteur de fichier à sections. | sûr |
| `s32 BlockFile_Open(BlockFile *self, void *file)` | `0x020c8c98` | Attache le lecteur au fichier chargé en mémoire donné par arg1 (+4). | sûr |
| `void BlockFile_Reset(BlockFile *self)` | `0x020c8cb8` | Détache le fichier : pointeur de données (+4) à zéro. | sûr |
| `s32 BlockFile_CheckMagic(BlockFile *self, s8 *magic)` | `0x020c8cc4` | Compare les 4 premiers octets du fichier à l'étiquette donnée (ex. 'cmp ', 'obj ', 'ccl '). | sûr |
| `u16 BlockFile_GetHeaderHalf4(BlockFile *self)` | `0x020c8d10` | Lit l'entier 16 bits à l'octet 4 de l'en-tête (version probable). | à vérifier |
| `s32 BlockFile_GetHeaderWord8(BlockFile *self)` | `0x020c8d24` | Lit le mot à l'octet 8 de l'en-tête (taille probable). | à vérifier |
| `u16 BlockFile_GetSectionCount(BlockFile *self)` | `0x020c8d38` | Lit le nombre de sections (16 bits à l'octet 6 de l'en-tête). | sûr |
| `void *BlockFile_GetSectionByIndex(BlockFile *self, s32 index)` | `0x020c8d4c` | Parcourt les sections (début +0xC, taille à +4) et renvoie les données de la section arg1. | sûr |
| `BlockFile_FindSection` | `0x020c8d98` | Cherche la section portant l'étiquette de 4 caractères arg1 et renvoie ses données (après 8 octets). | sûr |
| `s32 **CmpFile_Construct(s32 **self)` | `0x020c8e34` | Constructeur d'un fichier compressé 'cmp ' sans tampon (vtable 020cf614). | sûr |
| `s32 **CmpFile_Destruct(s32 **self)` | `0x020c8e58` | Destructeur : libère le tampon décompressé. Classe CmpFile du moteur 3D. | sûr |
| `s32 **CmpFile_DeleteDtor(s32 **self)` | `0x020c8e7c` | Destructeur avec libération du fichier compressé. Classe CmpFile du moteur 3D. | sûr |
| `s32 CmpFile_Load(s32 a, s32 b)` | `0x020c8ea8` | Vérifie l'étiquette 'cmp ' puis décompresse la section trouvée ; renvoie 1 si réussi. | sûr |
| `void CmpFile_Release(CmpFile *self, s32 freeBuffer)` | `0x020c8f50` | Libère le tampon (+8) si arg1 vaut 1 puis remet taille et pointeur à zéro. | sûr |
| `s32 CmpFile_Decompress(CmpFile *self, void *src)` | `0x020c8f78` | Lit la taille dans l'en-tête LZ77, alloue et décompresse (MI_UncompressLZ8) dans +8. | sûr |
| `s32 CmpFile_GetData(CmpFile *self)` | `0x020c8fb4` | Renvoie le tampon décompressé (+8). Classe CmpFile du moteur 3D. | sûr |
| `s32 CmpFile_GetSize(CmpFile *self)` | `0x020c8fbc` | Renvoie la taille décompressée (+4). Classe CmpFile du moteur 3D. | sûr |
| `s32 **ObjData_Construct(s32 **self)` | `0x020c91fc` | Constructeur d'un fichier de sprite 'obj ' vide (vtable 020cf694). | sûr |
| `void ObjData_Destruct(void)` | `0x020c921c` | Destructeur vide du fichier de sprite. Classe ObjData du moteur 3D. | sûr |
| `s32 ObjData_DeleteDtor(s32 self)` | `0x020c9220` | Destructeur avec libération du fichier de sprite. Classe ObjData du moteur 3D. | sûr |
| `s32 ObjData_Load(s32 self, s32 file)` | `0x020c9234` | Vérifie 'obj ' puis lit les sections 'shp ', 'sps ', 'anm ', 'aps ' et 'chr '. | sûr |
| `void ObjData_Reset(ObjData *self)` | `0x020c9390` | Remet à zéro tous les compteurs et pointeurs des sections du sprite. | sûr |
| `s32 ObjData_ParseShp(ObjData *self, u16 *section)` | `0x020c93b8` | Section 'shp ' : nombre de formes (+4) et table de positions (+8). | sûr |
| `s32 ObjData_ParseSps(ObjData *self, s32 section)` | `0x020c93d8` | Section 'sps ' : données des parties de formes (+0xC). | sûr |
| `s32 ObjData_ParseAnm(ObjData *self, u16 *section)` | `0x020c93f0` | Section 'anm ' : nombre d'animations (+0x10) et table (+0x14). | sûr |
| `s32 ObjData_ParseAps(ObjData *self, s32 section)` | `0x020c9410` | Section 'aps ' : données des étapes d'animation (+0x18). | sûr |
| `s32 ObjData_ParseChr(ObjData *self, u16 *section)` | `0x020c9428` | Section 'chr ' : nombre de blocs (+0x1C) et tuiles (+0x20). | sûr |
| `u16 ObjData_GetShapeCount(ObjData *self)` | `0x020c9448` | Renvoie le nombre de formes (+4). Classe ObjData du moteur 3D. | sûr |
| `s32 ObjData_GetShape(Ov004Obj *o, s32 i)` | `0x020c9450` | Renvoie l'adresse de la forme arg1 d'après la table de positions. | sûr |
| `u16 ObjData_GetAnimCount(ObjData *self)` | `0x020c9464` | Renvoie le nombre d'animations (+0x10). Classe ObjData du moteur 3D. | sûr |
| `s32 ObjData_GetAnim(Obj946c *o, s32 i)` | `0x020c946c` | Renvoie l'adresse de l'animation arg1 d'après la table de positions. | sûr |
| `u16 ObjData_GetChrCount(ObjData *self)` | `0x020c9480` | Renvoie le nombre de blocs de tuiles (+0x1C). | sûr |
| `s32 ObjData_GetChrData(ObjData *self)` | `0x020c9488` | Renvoie le pointeur sur les tuiles (+0x20). Classe ObjData du moteur 3D. | sûr |
| `void ArchiveRes_Construct(ArchiveRes *self)` | `0x020caaa8` | Constructeur de base d'une ressource tirée de l'archive (vtable 020cf80c). | sûr |
| `ArchiveResObject *ArchiveRes_Destruct(ArchiveResObject *res)` | `0x020caac0` | Destructeur de la ressource d'archive (vtable 020cf80c). Classe ArchiveRes du moteur 3D. | probable |
| `ArchiveResObject *ArchiveRes_DeleteDtor(ArchiveResObject *res)` | `0x020caae8` | Destructeur avec libération de la ressource d'archive. Classe ArchiveRes du moteur 3D. | probable |
| `ArchiveResObject *ArchiveRes_DestructBase(ArchiveResObject *res)` | `0x020cab18` | Destructeur de base appelé par les ressources d'archive dérivées. | probable |
| `s32 ArchiveRes_ReadEntry(ArchiveResData *res, s32 entryIndex)` | `0x020cab40` | Lit position et taille dans /data/Archive.sar.mat (8 octets par entrée) puis charge de /data/Archive.sar. | sûr |
| `void ArchiveRes_FreeBuffer(ArchiveRes *self)` | `0x020cabfc` | Libère le tampon chargé (+0xC). Classe ArchiveRes du moteur 3D. | sûr |
| `s32 ArchiveRes_GetIndex(ArchiveRes *self)` | `0x020cac18` | Renvoie le numéro d'entrée chargée (+4). Classe ArchiveRes du moteur 3D. | sûr |
| `void ArchiveRes_MakeBlob(u32 *d, u32 *s)` | `0x020cac20` | Construit un descripteur de bloc (données, taille) à partir du tampon chargé. | sûr |

### ov109

Intérieur du vaisseau, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void ReadShipsFile(s32 shipNo, s32 partNo, s32 *size)` | `0x020e32b8` | Lit le fichier skana 5/8/arg0/arg1 (graphismes du vaisseau) ; taille écrite par arg2. | sûr, original |
| `void ReadShipsCompFile(s32 a, s32 b, s32 c)` | `0x020e3304` | Comme ReadShipsFile mais décompresse le fichier 5/8/arg0/arg1. | sûr, original |

### ov110

Films, 5 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Movie_StreamWaitAsync(MovieStream *stream)` | `0x020e262c` | Attend la fin de la lecture asynchrone en cours du flux fichier arg0. | sûr |
| `s32 Movie_StreamReadAsync(MovieStream *stream, s32 dst, s32 size)` | `0x020e2654` | Lance une lecture asynchrone alignée sur 512 octets vers arg1 (taille arg2) ; renvoie le décalage dans le secteur. | sûr |
| `s32 Movie_StreamRead(MovieStream *stream, s32 dst, s32 size)` | `0x020e26d8` | Lit arg2 octets du flux dans arg1 après attente éventuelle ; renvoie 1 si réussi. | sûr |
| `s32 Movie_StreamSeek(MovieStream *stream, s32 position)` | `0x020e2744` | Déplace le flux fichier à la position arg1 ; renvoie 1 si réussi. | sûr |
| `s32 Movie_StreamAttachFile(MovieStream *stream, MovieFile *file)` | `0x020e2798` | Attache le flux au fichier ouvert arg1 : mémorise taille (+4) et position (+8). | sûr |

### ov111

Carte du monde, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void WorldMap_LoadModelFile(s32 modelNo, ModelFile *model)` | `0x020e3ac8` | Charge un modèle 3D depuis wmap.dat, titleload.dat ou model00.bin (idx) : nœuds, textures, palettes, listes GX, matériaux. | sûr |

### ov112

Préparation (Sally), 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sally_LoadBackgrounds(void)` | `0x020ea638` | Charge et décompresse (LZ8) /data/sally.dat : palettes, tuiles BG et sprites, tilemaps des deux écrans et copies en RAM. | sûr |
| `void Sally_LoadUnitPortrait(s32 idx)` | `0x020ea958` | Charge l'entrée arg0-1 (0x3C = 0) du fichier de portraits, décompresse et copie palette et tuiles en VRAM de sprites secondaire. | sûr |
| `void Sally_LoadUnitSlotSprites(void)` | `0x020eaa90` | Charge pour chaque emplacement les tables d'animation, tuiles et palette du sprite ; en liaison (joueur 2), recolore via ReadAnaFile. | sûr |

### ov113

Titre, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Title_LoadAssets(void)` | `0x020e18a8` | Charge et décompresse /data/title.dat : palettes, tuiles, tilemaps et 4 tables d'animation (à partir de +0x23A00). | sûr |

### ov114

Choix de la sauvegarde, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void SaveSelect_LoadBackgrounds(void)` | `0x020e1768` | Charge et décompresse /data/title.dat : palettes, tuiles et tilemaps de l'écran de sauvegarde. | sûr |
| `void SaveSelect_LoadScenarioPicture(s32 scenarioId)` | `0x020e19c8` | Charge l'image du scénario arg0 depuis le fichier de vignettes (moins 100 au-delà de 99, deux scénarios par image) ; -1 = efface. | probable |

### ov115

Options, 2 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Option_LoadBackgrounds(void)` | `0x020e1cd8` | Charge et décompresse /data/system.dat : palettes, tuiles, tilemaps et 5 copies en RAM des pages. | sûr |
| `void Option_LoadScenarioPicture(s32 scenarioId)` | `0x020e1f6c` | Charge la vignette du scénario arg0 (une pour deux, moins 100 au-delà de 99) sur l'écran secondaire ; -1 = efface. | probable |

### ov116

Résultats, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Result_LoadGraphics(void)` | `0x020e1b30` | Décompresse /data/result.dat (LZ77) et copie palettes, tuiles BG/OBJ et tilemaps des deux écrans en VRAM. | sûr |

### ov117

Encyclopédie, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Memo_LoadCommonGraphics(void)` | `0x020e1b48` | Décompresse /data/memo.dat : palettes, tuiles, sprites et tous les fonds des onglets (tampons de 0x800 octets). | sûr |

### ov118

Histoire (chapitres), 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Story_LoadChapter(s32 chapterNo, s32 mapNo)` | `0x020e16a8` | Charge l'entrée arg0 de /data/story.dat : palettes, tuiles, tilemaps et animations, puis la carte. | sûr |

### ov119

Scènes de dialogue, 3 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Event_LoadBackgroundImage(s32 imageNo, s32 screenNo, s32 isHorizontal, s32 slot)` | `0x020ea390` | Charge l'image arg0 de /data/eventchar.dat (palette puis 0xC800 octets) pour l'écran arg1 ; -1 donne un fond vide. | sûr |
| `void Event_LoadCreditsSlice(s32 sliceNo, s32 bufferNo)` | `0x020ea798` | Charge la tranche arg0 de /data/ending.dat : tranche 0 = palette, sinon 0x8000 octets dans le tampon arg1. | sûr |
| `void Event_LoadCommonGraphics(void)` | `0x020ea92c` | Charge de /data/eventmainchar.dat palettes, police, cadres de dialogue, sprites communs et tables d'animation. | sûr |

### ov120

Combat libre, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void FreeBattle_LoadGraphics(void)` | `0x020eaa64` | Charge /data/freebtl.dat (compressé LZ8) : palettes, tuiles et cartes d'écran vers la VRAM et les tampons (pas de 0x800). | sûr |

### ov121

Salon sans fil, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wireless_LoadGraphics(void)` | `0x020ea6c0` | Charge /data/wireless.dat : palettes, tuiles, cartes d'écran et données de sprites du salon. | sûr |

### ov122

Écrans en ligne, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Wifi_LoadGraphics(void)` | `0x02052ec0` | Charge /data/wifi.dat : palettes, tuiles, cartes d'écran et sprites des menus Wi-Fi. | sûr |

### ov123

Réseau, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `s32 WifiSetupArchive_InitStub(void)` | `0x020c8970` | Initialisation d'archive vide qui renvoie toujours 1. | à vérifier |
| `s32 WifiSetupArchive_RomReadAsync(u8 *archive, s32 dst, s32 offset, s32 len)` | `0x020c8988` | Rappel de lecture asynchrone de la ROM cartouche pour l'archive de fichiers. | probable |
| `s32 WifiSetupArchive_Proc(void *file, s32 command)` | `0x020c89cc` | Procédure d'archive : verrouille et libère la ROM de la cartouche. | probable |
| `void WifiSetupArchive_Unmount(void)` | `0x020c8a44` | Démonte l'archive ROM de l'utilitaire dans l’utilitaire de configuration Wi-Fi. | probable |
