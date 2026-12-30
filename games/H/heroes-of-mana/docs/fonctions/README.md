# Heroes of Mana (DS) : les fonctions du jeu, par catégorie

*Version Europe `AHEP` (SHA1 `1cd64ce27274a74b9e807412bcb6b514e4aade59`). Mode d'emploi complet des mods : [guide de modding](../modding.fr.md).*

Les 9 276 fonctions du jeu ont toutes un nom (7 001 s'appelaient encore `func_xxxxxxxx`). Ces fiches les rangent par sujet : à quoi elles servent, où elles sont, et comment s'en servir dans un mod.

Versions [USA](../../../heroes-of-mana-usa/docs/fonctions/README.md) et [Japon](../../../../S/seiken-densetsu-heroes-of-mana/docs/fonctions/README.md) : mêmes noms, autres adresses.

## Par où commencer

| Je veux... | Fiche |
| --- | --- |
| changer les dégâts, la réussite, les altérations | [Combat](combat.md) |
| avoir plus de ressources, construire gratuitement | [Bâtiments et ressources](buildings-resources.md) |
| donner ou retirer des objets | [Objets](items.md) |
| rendre une unité invincible, changer son type | [Unités](units.md) |
| rendre l'ennemi plus malin | [Intelligence artificielle](unit-ai.md) |
| lancer une autre mission, comprendre un script | [Scénarios](scenario.md) |
| voir de plus loin, tourner la caméra | [Caméra](camera.md) |
| éclairer toute la carte | [Carte](map.md) |
| changer les musiques et les bruitages | [Son](sound.md) |
| traduire ou changer les dialogues | [Textes](text.md) |

## Le jeu

| Catégorie | Fonctions |
| --- | --- |
| [Boucle principale et déroulement du jeu](main-loop.md) | 59 |
| [Scénarios et scripts](scenario.md) | 786 |
| [Unités](units.md) | 147 |
| [Intelligence artificielle des unités](unit-ai.md) | 347 |
| [Combat](combat.md) | 63 |
| [Déplacements et chemins](movement.md) | 51 |
| [Carte de bataille](map.md) | 47 |
| [Bâtiments, production et ressources](buildings-resources.md) | 55 |
| [Objets et équipement](items.md) | 59 |
| [Vaisseau](ship.md) | 105 |
| [Carte du monde](world-map.md) | 10 |

## Image, son, commandes

| Catégorie | Fonctions |
| --- | --- |
| [Caméra](camera.md) | 125 |
| [Graphismes 2D : sprites, motifs, palettes d'objets](gfx-2d.md) | 185 |
| [Moteur 3D](gfx-3d.md) | 421 |
| [Animations](animation.md) | 292 |
| [Effets visuels](effects.md) | 117 |
| [Fondus et couleurs](fade-palette.md) | 129 |
| [Vidéos et préparation des écrans](video.md) | 368 |
| [Textes et dialogues](text.md) | 311 |
| [Menus et interface](menu-ui.md) | 468 |
| [Son et musique](sound.md) | 172 |
| [Boutons et stylet](input.md) | 99 |

## Données et technique

| Catégorie | Fonctions |
| --- | --- |
| [Fichiers et archives](files.md) | 97 |
| [Sauvegarde](save.md) | 95 |
| [Mémoire](memory.md) | 80 |
| [Calcul](math.md) | 116 |
| [Processeur et copies mémoire](cpu-dma.md) | 5 |
| [Partie à plusieurs sans fil](multiplayer-local.md) | 289 |
| [Wi-Fi et jeu en ligne](wifi-online.md) | 2 634 |
| [SDK Nintendo : système, matériel, 3D](sdk.md) | 843 |
| [Bibliothèque C et C++](cpp-runtime.md) | 701 |

## Se servir d'une fonction dans un mod

Un mod désigne une fonction par son **adresse**, pas par son nom : les nouveaux noms ne cassent donc aucun mod déjà écrit.

Le plus simple est un mod en script (Luau), sans compilateur :

```lua
-- appeler une fonction du jeu : nds.call(adresse, r0, r1, r2, r3)
nds.call(0x0204629c, 0x65)

-- la remplacer, ou agir avant et après
nds.hook(0x020975b4, function(r0, r1, r2, r3, original)
	local a, b = original(r0, r1, r2, r3)
	return a, b
end)

-- lire et écrire la mémoire du DS
local etat = nds.read32(0x02051548)
```

- Les quatre premiers arguments sont `r0` à `r3` ; les suivants sont sur la pile, et `original` les transmet.
- Un résultat est dans `r0` : rendez-le (`return`).
- Appelez les fonctions du jeu depuis `nds.on_frame` ou une accroche, **jamais** depuis `on_present` ou `on_audio`, ni au chargement du script (le jeu n'est pas encore démarré).
- Une fonction du jeu appelée depuis `nds.on_frame` peut laisser passer une image : votre fonction est alors rappelée pendant l'appel. Mettez vos drapeaux à jour **avant** d'appeler le jeu.
- Les fonctions qui **attendent** (`WaitSync...`, `...AndWait`, `BGM_Fade`) sont faites pour les scripts de scénario : les appeler depuis `nds.on_frame` bloquerait le jeu.

Le même mod en C passe par `api->hook` et `api->function_at` : voir le [guide](../modding.fr.md#écrire-un-mod-nds_modh).

Les recettes en Luau de ces fiches ont été chargées ensemble et essayées le 2026-12-30 dans une bataille (runtime natif, scénario 3). Pas vu à l'écran, faute de chantier dans cette bataille : le coût des bâtiments et la vitesse de production. Le reste des conseils « Pour un mod » vient de la lecture du code.

## Adresses et overlays

Le DS n'a que 4 Mo de mémoire : le jeu charge des morceaux de code (**overlays**) les uns à la place des autres. Deux fonctions de deux overlays peuvent donc avoir **la même adresse**.

| Adresse de départ | Overlays |
| --- | --- |
| `0x02000000` | module principal, toujours là |
| `0x020421a0` | `ov000`, toujours là pendant le jeu |
| `0x02051560` | `ov003` (bataille), **ou** `ov122` et `ov123` (en ligne, à partir de `0x020664c0`) |
| `0x020b8dc0` | `ov004` (moteur 3D) |
| `0x020d0160` | `ov005` à `ov106` : un scénario à la fois |
| `0x020d6c00` | `ov107` **ou** `ov108` (IA) |
| `0x020e1500` | `ov109` à `ov121` : un écran à la fois |

Une accroche vise une adresse. Pour `ov000`, `ov003` et le module principal, pas de souci en pratique. Pour un scénario, une IA ou un écran, vérifiez dans l'accroche que le bon overlay est chargé : par exemple, comparez le mot lu au début de la fonction (`nds.read32(adresse)`) avec celui que vous attendez, et appelez `original` sinon.

## Les structures à connaître

| Pointeur ou table | Contenu | Fiche |
| --- | --- | --- |
| `[0x0203673C]` | base de données : +4 types d'unités, +8 attaques, +0x18 coûts des bâtiments, +0x24 fiches d'unités, +0x28 nations, +0x2C sauvegarde | [Unités](units.md), [Bâtiments](buildings-resources.md) |
| `[0x02051548]` | état de la bataille : caméra, carte, étape du scénario | [Caméra](camera.md), [Carte](map.md) |
| `[0x02051544]+8` | boutons et stylet | [Entrées](input.md) |
| `0x020b0cf0` | unités sur la carte : 66 × 0x110 octets | [Unités](units.md) |
| `0x02035880` | numéros des overlays | [Boucle principale](main-loop.md) |

La fiche [Structures du jeu](structures.md) donne chaque champ avec son décalage.

`[adresse]` veut dire : lire d'abord le pointeur rangé à cette adresse, puis ajouter le décalage.

## Légende

| Fiabilité | Sens | Nombre |
| --- | --- | --- |
| sûr | le code ne laisse pas de doute | 7 197 |
| probable | le sens général est bon, un détail peut manquer | 1 707 |
| à vérifier | supposition : essayez avant de compter dessus | 372 |

D'où vient le nom :

| Origine | Sens | Nombre |
| --- | --- | --- |
| original | le nom des développeurs, encore écrit dans la ROM (`Shisetu` = bâtiment, `Kuni` = nation, `Waza` = technique, `Kiseki` = trajet, `Kazu` = nombre) | 1 423 |
| bibliothèque | le nom connu de la fonction dans le SDK Nintendo, NitroSystem, GameSpy, la bibliothèque C... | 3 452 |
| (rien) | un nom **choisi** d'après ce que fait le code ; ce n'est pas celui des développeurs | 4 401 |

Les rôles viennent de la lecture du code ; la plupart n'ont pas été essayés en jeu. Dans les rôles, `arg0`, `arg1`... sont les arguments dans l'ordre. Les types des prototypes sont ceux de la décompilation : `s32` y sert aussi de type par défaut, et un `void` peut cacher un résultat.

## Chercher une fonction, ou un ancien nom

[`fonctions.tsv`](fonctions.tsv) contient tout dans un seul tableau (à ouvrir avec un tableur ou `grep`) : nom, adresse, module, taille, catégorie, fiabilité, origine, **ancien nom**, prototype, rôle.

```shell
grep func_02002474 docs/fonctions/fonctions.tsv   # quel est le nouveau nom ?
grep -i camera docs/fonctions/fonctions.tsv       # tout ce qui parle de caméra
```

Le code C d'une fonction est dans `src/`, en général dans un fichier du même nom (`src/auto/calcDamage.c`).
