#ifndef PILGRIMDEITY_H
#define PILGRIMDEITY_H

struct PilgrimDeity
{
    std::string              name;
    bool                     isPilgrim;
    bool                     isCultist;
    std::string              blessingEditorId;
    std::string              perkBonusEditorId;
};

extern std::unordered_map<std::string, PilgrimDeity> pilgrimDeities;

#endif
