"""bytematch_upload.py : sends the USA and Japan progress reports of Heroes of Mana to ByteMatch as versions of the
EU project liolu/heroes-of-mana-decomp (the EU itself stays its own version, sent by `studio.py bytematch
heroes-of-mana`). Commit = HEAD of All-nds-decomp-games (already pushed). Same as projets/sims-2-the/versions/
bytematch_upload.py. Token: studio/data/bytematch.json (key liolu/heroes-of-mana-decomp)."""
import json
import subprocess
import urllib.error
import urllib.parse
import urllib.request
from pathlib import Path

HERE = Path(__file__).resolve().parent
GAMES = HERE.parent.parent
REPO = "liolu/heroes-of-mana-decomp"
VERSIONS = {
    "Heroes of Mana (USA)": GAMES / "H" / "heroes-of-mana-usa",
    "Seiken Densetsu - Heroes of Mana (Japan)": GAMES / "S" / "seiken-densetsu-heroes-of-mana",
}
token = json.loads((GAMES.parent.parent / "studio" / "data" / "bytematch.json").read_text())[REPO]
git = lambda *a: subprocess.run(["git", *a], cwd=HERE, capture_output=True, text=True).stdout.strip()
sha, msg, when = git("rev-parse", "HEAD"), git("log", "-1", "--format=%s"), git("log", "-1", "--format=%cI")
for name, d in VERSIONS.items():
    f = d / "progress" / "report.json.gz"
    if not f.exists():
        print(name, "no report")
        continue
    q = urllib.parse.urlencode({"version": name, "commit": sha, "commit_message": msg, "commit_timestamp": when})
    req = urllib.request.Request(f"https://bytematch.dev/api/v1/projects/{REPO}/reports?{q}", data=f.read_bytes(),
                                 method="POST", headers={"Authorization": f"Bearer {token}", "Content-Encoding": "gzip",
                                                         "Content-Type": "application/json",
                                                         "User-Agent": "ds-decomp-studio (+https://github.com/liolu/ds-decomp-studio)"})
    try:
        with urllib.request.urlopen(req, timeout=120) as r:
            print(name, "sent", json.loads(r.read() or b"{}").get("url", ""))
    except urllib.error.HTTPError as e:
        print(name, "refused", e.code, e.read()[:300].decode("utf-8", "replace"))
