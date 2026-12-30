/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov002_0220233c -> func_ov002_021fd85c */
/* func_ov002_0220233c: this-adjusting thunk (this -= 12) of the override func_ov002_021fd85c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov002_021fd85c(void);

struct ThunkB0_ov002_0220233c {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov002_0220233c {
    virtual void Target();
};
struct Thunk_ov002_0220233c : ThunkB0_ov002_0220233c, ThunkB1_ov002_0220233c {
    virtual void Key();
    void Target();
};

void Thunk_ov002_0220233c::Key() {}
