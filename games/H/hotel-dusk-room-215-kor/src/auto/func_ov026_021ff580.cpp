/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov026_021ff580 -> func_ov026_021fd704 */
/* func_ov026_021ff580: this-adjusting thunk (this -= 12) of the override func_ov026_021fd704 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov026_021fd704(void);

struct ThunkB0_ov026_021ff580 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov026_021ff580 {
    virtual void Target();
};
struct Thunk_ov026_021ff580 : ThunkB0_ov026_021ff580, ThunkB1_ov026_021ff580 {
    virtual void Key();
    void Target();
};

void Thunk_ov026_021ff580::Key() {}
