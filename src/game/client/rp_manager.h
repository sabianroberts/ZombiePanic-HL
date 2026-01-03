// ============== Copyright (c) 2025 Monochrome Games ============== \\

#ifndef RICH_PRESENCE_MANAGER_H
#define RICH_PRESENCE_MANAGER_H

struct StringTable_s
{
	const char *Key;
	const char *Value;
};

extern StringTable_s Gamemodes[];
extern StringTable_s OfficialMaps[];
extern const size_t OfficialMapsCount;

class CRichPresenceManager
{
public:
	CRichPresenceManager();

	static CRichPresenceManager *GetInstance();
	void UpdatePresence();
	void Reset();

private:
	char m_szLevelName[64];
	int m_iCurrentRounds;
};

#endif