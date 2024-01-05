# {filename}
import asyncio
from typing import AsyncGenerator

async def validateInput(config: string) -> AsyncGenerator[Dict, None]:
    """Async generator for cache entry."""
    for item in config:
        await asyncio.sleep(0.5)
        yield transform(item)
