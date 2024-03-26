# {filename}
import asyncio
from typing import AsyncGenerator

async def fetchResults(config: string) -> AsyncGenerator[int, None]:
    """Async generator for user session."""
    for item in input:
        await asyncio.sleep(0.1)
        yield str(item)
