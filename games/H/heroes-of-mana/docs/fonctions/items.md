# Objets et équipement

*Heroes of Mana (DS), version Europe `AHEP`. [Retour à l’index](README.md)*

Inventaire d'une nation : 256 cases de 16 bits à +0x10 (bits 0-8 numéro, bits 9-15 quantité, 99 au plus). Une unité porte 3 objets, à +0xC, +0xD et +0xE de sa fiche.

### Pour un mod

```lua
local avant = false
nds.on_frame(function()
	local appui = nds.key_down(0x43)               -- touche F10, une fois la partie chargée
	local nouveau = appui and not avant
	avant = appui                                  -- avant les appels, voir la note
	if nouveau then
		nds.call(0x0209d498, 1, 5)           -- donne 5 exemplaires de l'objet 1 au joueur
		nds.log("objet 1 :", (nds.call(0x0209d4f8, 1)))
	end
end)
```

Note : une fonction du jeu appelée depuis `nds.on_frame` peut laisser passer une image, et votre fonction est alors rappelée **pendant** l'appel. Changez donc votre variable (`avant`) avant d'appeler le jeu, sinon le script tourne en rond et il est arrêté.

- **Retirer** : `DeleteItemOne` (`0x0209d634`). **Équiper** : `EquipItem` (`0x0209d7d8`), `PutOnItem` (`0x0209d864`), `PutOffItem` (`0x0209d8ec`).
- **Butin** : `DropItemBySetNoOne` (`0x0209814c`) tire un objet selon ses pourcentages ; `SetDropItemByNO` (`0x0209ebd8`) impose un butin.
- **Bonus d'équipement** : `Units_RecalcEquipStats` (`0x0200273c`) les recalcule, à appeler si vous changez les objets à la main.

## Toutes les fonctions

59 fonctions. *Fiabilité* : voir la [légende](README.md#légende).

Sommaire : [main](#main), [ov000](#ov000), [ov003](#ov003), [ov009](#ov009), [ov014](#ov014), [ov015](#ov015), [ov016](#ov016), [ov032](#ov032), [ov045](#ov045), [ov063](#ov063), [ov071](#ov071), [ov073](#ov073), [ov077](#ov077), [ov086](#ov086), [ov088](#ov088), [ov090](#ov090), [ov091](#ov091), [ov092](#ov092), [ov112](#ov112), [ov116](#ov116).

### main

Module principal, 4 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Units_RecalcEquipStats(U *u, s32 arg1)` | `0x0200273c` | Recalcule les bonus des 3 objets équipés (+0xC) de l’unité arg0 et ses PV maximum (+0x12) ; arg1 non nul remet les PV (+0x10) au maximum. | sûr |
| `void Items_UnequipLeaderItems(void)` | `0x02002a5c` | Retire les objets équipés des unités de classe 5 du joueur (nation 0) et les remet dans l’inventaire. | probable |
| `void Items_AddToInventory(s32 id, s32 add, s32 idx)` | `0x02002b6c` | Ajoute arg1 exemplaires de l’objet arg0 à l’inventaire de la nation arg2 (+0x10, 256 cases, 99 maximum par objet). | sûr |
| `void Items_ReturnToInventory(s32 id, s32 team)` | `0x02002c20` | Rend un exemplaire de l’objet arg0 à la nation arg1 ; un nouvel objet est inséré à la position du compteur, en décalant les suivants. | probable |

### ov000

Jeu, toujours chargé, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void AddDiscoveryItemToBag(u8 *bag)` | `0x02047e2c` | Ajoute 4 objets découverts (arg0+8) au sac de la nation 0 : 256 cases u16 à nation+0x10, id 9 bits, quantité 7 bits (max 99). | sûr, original |

### ov003

Bataille, 22 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `int CheckDropItem(u32 a, u32 b)` | `0x0206cae8` | Si un objet lâché (3 emplacements en 0xE4 de l'état) est sur la case (x, y), le ramasse ; renvoie 1. | sûr, original |
| `void GetItemFromMap(u8 *obj)` | `0x0206cb6c` | Affiche l'icône d'objet ramassé au-dessus de l'unité avec le son 0x94. | sûr, original |
| `void PickUpItem(unsigned char item)` | `0x0206cc60` | Range le numéro d'objet dans le premier des 3 emplacements libres (base de jeu +0x30, octets 9 à 11). | sûr, original |
| `void CheckDownGrid(O *o)` | `0x0206ccc8` | Vérifie qu'une unité du joueur arrivée sur une case y trouve un objet et le ramasse. | sûr, original |
| `void DropItemBySetNo(s32 setno)` | `0x020980b8` | Charge la table de butin depuis l'archive et tire au sort un objet du groupe arg0. | sûr, original |
| `void DropItemBySetNoOne(T *t, u32 no)` | `0x0209814c` | Parcourt les entrées du groupe arg1 et choisit un objet selon leurs pourcentages (tirage 0 à 99). | sûr, original |
| `void SetDropItemByData(void *src)` | `0x020981f4` | Copie les 12 octets d'un butin dans l'état de combat +0xe4 et marque les trois emplacements occupés. | sûr, original |
| `void DropItemByNO(s32 no)` | `0x02098268` | Charge la table de butin de l'archive et attribue l'entrée numéro arg0 (12 octets par entrée). | sûr, original |
| `void ClearDropItemExist(void)` | `0x0209962c` | Efface le bit de présence des trois emplacements de butin (+0xe4) de l'état de combat. | sûr, original |
| `void GettingItemOne(void *arg0, void *arg1)` | `0x0209d498` | Ajoute arg1 exemplaires de l'objet arg0 à l'inventaire du camp du joueur. | sûr, original |
| `void GettingItemOneForFree(M2C_UNK arg0)` | `0x0209d4d4` | Ramasse l'objet arg0 en combat libre (enveloppe de PickUpItem). | probable, original |
| `void GetKazuOfItem(M2C_UNK arg0)` | `0x0209d4f8` | Renvoie le nombre d'exemplaires de l'objet arg0 possédés par le camp du joueur. | sûr, original |
| `s32 GetKazuOfItemKuni(s32 a0, s32 a1)` | `0x0209d534` | Compte l'objet arg0 du camp arg1 : inventaire (256 cases en +0x10) et objets équipés par ses unités. | sûr, original |
| `void DeleteItemOne(void *arg0, void *arg1)` | `0x0209d634` | Retire arg1 exemplaires de l'objet arg0 de l'inventaire du joueur. | sûr, original |
| `void DeleteItemKuni(s32 id, s32 n, s32 team)` | `0x0209d670` | Retire arg1 exemplaires de l'objet arg0 au camp arg2 et compacte la liste si la quantité tombe à zéro. | sûr, original |
| `void EquipItem(s32 a, s32 item)` | `0x0209d7d8` | Équipe (arg1 positif) ou retire (arg1 négatif = emplacement) un objet sur le personnage arg0. | sûr, original |
| `void PutOnItem(s32 arg0, s32 arg1)` | `0x0209d864` | Place l'objet arg1 dans l'emplacement indiqué par sa fiche, retire l'ancien et recalcule les caractéristiques. | sûr, original |
| `void PutOffItem(u8 *p, s32 idx)` | `0x0209d8ec` | Retire l'objet de l'emplacement arg1 (+0xC de la fiche unité), le rend à l'inventaire et recalcule les caractéristiques. | sûr, original |
| `void EquipSeirei(s32 a, s32 b)` | `0x0209d958` | Règle le niveau d'esprit (seirei) du personnage arg0 à arg1+1 et sa valeur associée ; négatif = aucun. | sûr, original |
| `int WhatNoEquipSeirei(int a)` | `0x0209da3c` | Renvoie le numéro (0 et plus) de l'esprit équipé par le personnage arg0, ou -1. | sûr, original |
| `void SetDropItemBySetNo(M2C_UNK arg0)` | `0x0209ebb4` | Commande de script : tire un butin dans le groupe arg0. | sûr, original |
| `void SetDropItemByNO(s32 arg0)` | `0x0209ebd8` | Commande de script : impose le butin numéro arg0. | sûr, original |

### ov009

Scénario 4, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario4_RemoveHeroGear(void)` | `0x020d06b4` | Retire les trois équipements du personnage 6 et supprime les objets 0x3B, 0xEC et 0xE0. | sûr |

### ov014

Scénario 9, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario9_RemoveEquippedItemF4(void)` | `0x020d08bc` | Déséquipe le premier emplacement des personnages 5 et 7, puis supprime 2 exemplaires de l'objet 0xF4. | sûr |

### ov015

Scénario 10, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario10_RemoveChar7ItemF4(void)` | `0x020d0680` | Déséquipe le premier emplacement du personnage 7 et supprime un objet 0xF4. | sûr |

### ov016

Scénario 11, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario11_RemoveChar7ItemF4(void)` | `0x020d0828` | Déséquipe le premier emplacement du personnage 7 et supprime un objet 0xF4. | sûr |

### ov032

Scénario 27, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario27_UnequipAllAndUnlockFree37(void)` | `0x020d4190` | Retire les trois objets et l'esprit des personnages 0 à 10; en mode de difficulté 1, débloque le scénario libre 0x25. | sûr |

### ov045

Scénario 40, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario40_GiveRandomBossItem(s32 arg0)` | `0x020d0828` | Donne gratuitement un objet 0x4B, 0x98 ou 0xE5 (+1 si arg0 == 1), en priorité celui non possédé, après un message. | sûr |

### ov063

Scénario 58, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario58_ResetHeroEquipment(void)` | `0x020d02fc` | Retire puis réattribue l'équipement des héros 7 selon la progression (scène+0x90) et le drapeau 0x800000 de scène+0x8C. | probable |

### ov071

Scénario 66, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario66_ResetHeroEquipment(void)` | `0x020d02fc` | Retire puis réattribue l'équipement des héros 6 selon la progression (scène+0x90) et le drapeau 0x800000 de scène+0x8C. | probable |

### ov073

Scénario 68, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario68_ResetHeroEquipment(void)` | `0x020d0304` | Retire puis réattribue l'équipement des héros 9, 10 selon la progression (scène+0x90) et le drapeau 0x800000 de scène+0x8C. | probable |

### ov077

Scénario 72, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario72_ResetHeroEquipment(void)` | `0x020d0338` | Retire puis réattribue l'équipement des héros 5, 6, 7, 8 selon la progression (scène+0x90) et le drapeau 0x800000 de scène+0x8C. | probable |

### ov086

Scénario 81, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario81_ResetHeroEquipment(void)` | `0x020d02c8` | Retire puis réattribue les objets des héros 5 et 7 selon la progression (scène+0x90) et le drapeau 0x800000 de scène+0x8C. | probable |

### ov088

Scénario 83, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario83_GiveThreeRandomRewards(s32 *a, s32 *b, s32 *c)` | `0x020d0540` | Mélange une table de 8 récompenses, donne gratuitement les trois premiers objets et renvoie leurs numéros de message dans arg0-arg2. | sûr |

### ov090

Scénario 85, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario85_ResetHero10Equipment(void)` | `0x020d0200` | Si la progression (scène+0x90) est inférieure à 6, retire l'équipement du héros 10 et le rééquipe (objets 3 et 0x9D) à l'étape 5. | probable |

### ov091

Scénario 86, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario86_UnequipHero8(void)` | `0x020d0218` | Si la progression (scène+0x90) est inférieure à 5, retire les trois objets du héros 8. | sûr |

### ov092

Scénario 87, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Scenario87_GiveRandomBossItem(s32 flag)` | `0x020d0828` | Donne gratuitement un des trois objets (arg0 == 1 : suivants), en priorité celui non possédé, après un message. | sûr |

### ov112

Préparation (Sally), 16 fonctions.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Sally_AddItemToInventory(u32 arg0)` | `0x020e6004` | Ajoute un exemplaire de l'objet arg0 à l'inventaire de l'écran (99 maximum), ou crée l'entrée avec quantité 1. | sûr |
| `void Sally_RemoveItemFromInventory(u32 id)` | `0x020e60cc` | Retire un exemplaire de l'objet arg0 de l'inventaire ; supprime l'entrée quand la quantité tombe à zéro. | sûr |
| `s32 Sally_HasItemInCurrentSlot(void)` | `0x020e614c` | Renvoie 1 si l'unité sélectionnée a un objet dans l'emplacement de l'onglet courant (octets +0xC à +0xE). | sûr |
| `void Sally_UnequipCurrentSlot(void)` | `0x020e61d4` | Retire l'objet équipé de l'emplacement courant de l'unité, le remet dans l'inventaire et rafraîchit la liste. | sûr |
| `s32 Sally_IsItemEquippedOnUnit(s32 arg)` | `0x020e6274` | Renvoie 1 si l'objet de la ligne arg0 est celui équipé par l'unité sélectionnée dans sa catégorie (1 à 3). | sûr |
| `void Sally_EquipItemFromRow(s32 arg0)` | `0x020e6328` | Équipe l'objet de la ligne arg0 (catégorie = onglet courant), rend l'ancien à l'inventaire et rafraîchit. | sûr |
| `s32 Sally_CompareItemsByStat1(u32 *p, u32 *q)` | `0x020e6f1c` | Comparateur de tri : objets par bonus moins malus de statistique 1, puis par identifiant ; les lignes vides vont à la fin. | sûr |
| `s32 Sally_CompareItemsByStat2(u32 *p, u32 *q)` | `0x020e6fe0` | Comparateur de tri : objets par bonus moins malus de statistique 2, puis par identifiant ; les lignes vides vont à la fin. | sûr |
| `s32 Sally_CompareItemsByStat3(u32 *p, u32 *q)` | `0x020e70a4` | Comparateur de tri : objets par bonus moins malus de statistique 3, puis par identifiant ; les lignes vides vont à la fin. | sûr |
| `s32 Sally_CompareItemsByStat4(u32 *a, u32 *b)` | `0x020e7168` | Comparateur de tri : objets par valeur de statistique 4, puis par identifiant ; les lignes vides vont à la fin. | sûr |
| `s32 Sally_CompareRowsById(u32 *arg0, u32 *arg1)` | `0x020e7204` | Comparateur de tri par identifiant croissant (16 bits hauts), lignes vides à la fin ; utilisé par les modes de tri 0 et 1. | sûr |
| `s32 Sally_CompareSkillRowsById(u32 *arg0, u32 *arg1)` | `0x020e7240` | Copie du tri par identifiant croissant, utilisée par les modes 6 et 7 (dont la liste des compétences). | probable |
| `s32 Sally_CompareRowsByOrderTable(u32 *arg0, u32 *arg1)` | `0x020e727c` | Comparateur de tri par rang lu dans la table 020ec478 indexée par l'identifiant ; lignes vides à la fin. | sûr |
| `void Sally_RebuildItemList(s32 arg)` | `0x020e72cc` | Reconstruit et trie la liste de l'onglet courant (catégorie 1 à 3, ou compétences), selon le mode de tri 0 à 8, puis redessine. | sûr |
| `void Sally_BuildHeroSkillList(void)` | `0x020e8a84` | Construit la liste élément/compétence du héros sélectionné à partir des 8 emplacements de la nation (+8, 8 = vide) et d'une table par héros. | probable |
| `s32 Sally_GetItemStatBonus(s32 i, u32 b, u32 c)` | `0x020e9600` | Bonus net de l'objet arg0 : ajoute sa valeur 1 si son type vaut arg1, retire sa valeur 2 si son type vaut arg2. | sûr |

### ov116

Résultats, 1 fonction.

| Fonction | Adresse | Rôle | Fiabilité |
| --- | --- | --- | --- |
| `void Result_AddInventoryItem(s32 arg0, s32 arg1)` | `0x020e1db8` | Ajoute arg1 exemplaires de l'objet arg0 à l'inventaire de la nation 0 (+0x10, 256 cases id:9 quantité:7, maximum 99). | sûr |
